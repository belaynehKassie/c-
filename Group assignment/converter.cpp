#include <iostream>
#include <cstdlib> // Include the cstdlib header or exit() librery
#include <iomanip> // Include the iomanip header or setprecision() librery
#include <string>
using namespace std;


// Currency Converter (Group one)
// Etsubdink Asmamaw  
// Abekyelesh Sntayew 
// Hermela Meseret 
// Yemikr Melak 
// Bereket Birhanu   
// Belayneh kassie

int main(){
//     // GDP start 
    double GDP,C,I,G,X,M;
    cout<<"Please Insert the value of GDP components('C' for Consumption 'I' for Investment 'G' for Government spending 'X' for Export 'M' for Import)"<<endl;
    cout<<"Insert Your Consumption value: ";
    cin>>C;
    cout<<"Insert Your Investment value: ";
    cin>>I;
    cout<<"Insert Your Government spending value: ";
    cin>>G;
    cout<<"Insert Your Export value: ";
    cin>>X;
    cout<<"Insert Your Import value: ";
    cin>>M;
    GDP=C+I+G+(X-M);
    cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal(without scientific notation)
    cout<<"Your GDP value is: $"<<GDP<<endl;
    //GDP end

    //GNP start R
    double GNP,NIFA,RIA,FIA;
    cout<<"Please Insert the value of RIA(ResidentIncomeAbroad) and FIA(foreignerIncomeAbroad) For get GNP"<<endl;
    cout<<"Please Insert RIA(ResidentIncomeAbroad): ";
    cin>>RIA;
    cout<<"Please Insert FIA(foreignerIncomeAbroad): ";
    cin>>FIA;
    NIFA=RIA-FIA; // NIFA is Net income from abroad
    GNP=GDP+NIFA;  
    cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal(without scientific notation e+(10))   
    cout<<"Your GNP value is: $"<<GNP<<endl;

    // // GNP end

    // //start year
    double year;
    string continent;
    string country;
    cout<<"Now you have to choose the year that you wanna know about it (from 2020-2025)"<<endl;
    cout<<"Please insert year(from 2020-2025): ";
    cin>>year;

    //Here check if the value of year is may string(optional)
    // while(!(cin >> year)){
    //       cout<<"Error: Please insert year(from 2020-2025): ";
    //       cin.clear();
    //       cin.ignore(22, '\n');
    //   }

    //Here check if the value of year is maybe incorrect
    if(year==2020 || year==2021 || year==2022 || year==2023 || year==2024 || year==2025){
      cout<<"Please insert the continent first letter must be capital(Africa, Asia, Europe, South America): ";
      cin>>continent;
    }else{
      cout<<"Your input is Invalid please check it"<<endl;
            exit(1);
    }


      //  //You can use this instead of above
      //   int years[6]={2020,2021,2022,2023,2024,2025};
      //   for(int i=0; i<=6; i++){
      //     if(year==years[i]){
      //         cout<<"Please insert the continent(Africa, Asia, Europe, South America): ";
      //         cin>>continent;
      //     }else{
      //       cout<<"Your input is Invalid please check it"<<endl;
      //       exit(1);
      //     }
      //   }
            
      
       //Check which country inserted by user 
      string n="You have chosen those country from continent of ";
        if(continent=="Africa"){
          cout<<n <<continent<<"(Ethiopia, Nigeria, South africa, Congo)"<<endl;
        } else if(continent=="Asia"){
          cout<<n<<continent<<" (Russia, China, South korea, India)"<<endl;
        }else if(continent=="Europe"){
          cout<<n<<continent<<" (England, Poland, Sweden, Spain)"<<endl;
        }else if(continent=="South America"){
          cout<<n<<continent<< "(Brasil, Argentina, Uruguay, Chile)"<<endl;
        }else{
            cout<<"Invalid step please back and check it"<<endl;
            exit(1);
        }
        cout<<"Please Insert your country from you have chosen befor first letter must be capital: ";
        cin>>country;
        

        //declaration population and nation perCapita
       int pop;
       double perCapita;

      
    if(year==2020){
      double AvgCapita=10800;
       if(country=="Ethiopia"){
        double GDP_BIRR=GDP*38;
        double GNP_BIRR=GNP*38;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      
        // here convert the USD $ to local currency
         cout<<"Your GDP $"<<GDP<<" is "<<GDP_BIRR<<"ብር GDP Ethiopian Birr"<<endl;
         cout<<"Your GNP $"<<GNP<<" is "<<GNP_BIRR<<"ብር GNP Ethiopian Birr"<<endl;
 
          cout<<"Please Insert population: ";
         cin>>pop;
         double AVG_GDP_GNP=(GDP_BIRR+GNP_BIRR)/2;
        // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
        if(perCapita/38>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

          cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/38<<" Or "<<perCapita<<" Ethiopian ብር"; //here again convert the local currency to USD $
         }else{
          cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/38<<" Or "<<perCapita<<" Ethiopian ብር";

        };
       }else if(country=="Nigeria"){
        double GDP_NGN=GDP*380;
        double GNP_NGN=GNP*380;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
         cout<<"Your GDP $"<<GDP<<" is ₦"<<GDP_NGN<<" GDP Nigerian Naira "<<endl;
         cout<<"Your GNP $"<<GNP<<" is ₦"<<GNP_NGN<<" GNP Nigerian Naira "<<endl;
         cout<<"Please Insert population: ";
         cin>>pop;
         double AVG_GDP_GNP=(GDP_NGN+GNP_NGN)/2;

        // double miniCapita=12;
          perCapita=AVG_GDP_GNP/pop;
          if(perCapita/380>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

             cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/380<<" Or "<<perCapita<<" Nigerian Naira";//here again convert the local currency to USD $
            }else{
              cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/380<<" Or "<<perCapita<<" Nigerian Naira";
        }

        }else if(country=="South africa"){
        double GDP_ZAR=GDP*17;
        double GNP_ZAR=GNP*17;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
         cout<<"Your GDP $"<<GDP<<" is R"<<GDP_ZAR<<" GDP South African Rand"<<endl;
         cout<<"Your GNP $"<<GNP<<" is R"<<GNP_ZAR<<" GNP South African Rand"<<endl;
         
            cout<<"Please Insert population: ";
          cin>>pop;
          double AVG_GDP_GNP=(GDP_ZAR+GNP_ZAR)/2;

          // double miniCapita=12;
            perCapita=AVG_GDP_GNP/pop;
            if(perCapita/17>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

              cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/17<<" Or "<<perCapita<<" South African Rand";//here again convert the local currency to USD $
              }else{
                cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/17<<" Or "<<perCapita<<" South African Rand";
          }

        }else if(country=="Congo"){
        double GDP_CDF=GDP*2000;
        double GNP_CDF=GNP*2000;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₣"<<GDP_CDF<<" GDP  Congolese Franc "<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₣"<<GNP_CDF<<" GNP Congolese Franc "<<endl;
  
        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_CDF+GNP_CDF)/2;
       // double miniCapita=12;
         perCapita=AVG_GDP_GNP/pop;
         if(perCapita/2000>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

            cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/2000<<" Or "<<perCapita<<" Congolese Franc";//here again convert the local currency to USD $
           }else{
             cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/2000<<" Or "<<perCapita<<" Congolese Franc";
       }

        }else if(country=="Russia"){
         double GDP_RUB=GDP*75;
        double GNP_RUB=GNP*75;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₽"<<GDP_RUB<<" GDP  Russian Ruble"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₽"<<GNP_RUB<<" GNP Russian Ruble"<<endl;

            cout<<"Please Insert population: ";
            cin>>pop;
            double AVG_GDP_GNP=(GDP_RUB+GNP_RUB)/2;
  
          // double miniCapita=12;
            perCapita=AVG_GDP_GNP/pop;
         if(perCapita/75>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

            cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/75<<" Or "<<perCapita<<" Russian Ruble";//here again convert the local currency to USD $
           }else{
             cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/75<<" Or "<<perCapita<<" Russian Ruble";
       };

       }else if(country=="China"){
        double GDP_CNY=GDP*7.0;
        double GNP_CNY=GNP*7.0;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ¥"<<GDP_CNY<<" GDP  Chinese CNY"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ¥"<<GNP_CNY<<" GNP  Chinese CNY"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_CNY+GNP_CNY)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/7>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/7<<" Or "<<perCapita<<" Chinese CNY";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/7<<" Or "<<perCapita<<" Chinese CNY";
       };

       }else if(country=="South korea"){
        double GDP_KRW=GDP*1200;
        double GNP_KRW=GNP*1200;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₩"<<GDP_KRW<<" GDP South korean Won"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₩"<<GNP_KRW<<" GNP South korean Won"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_KRW+GNP_KRW)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/1200>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/1200<<" Or "<<perCapita<<" korean Won";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/1200<<" Or "<<perCapita<<" korean Won";
       };

       }else if(country=="India"){
        double GDP_INR=GDP*75;
        double GNP_INR=GNP*75;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₹"<<GDP_INR<<" GDP Indian Rupee"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₹"<<GNP_INR<<" GNP Indian Rupee"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_INR+GNP_INR)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/75>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/75<<" Or "<<perCapita<<" Indian Rupee";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/75<<" Or "<<perCapita<<" Indian Rupee";
       };

       }else if(country=="England"){
        double GDP_GBP=GDP*0.75;
        double GNP_GBP=GNP*0.75;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is £"<<GDP_GBP<<" GDP British Pound"<<endl;
        cout<<"Your GNP $"<<GNP<<" is £"<<GNP_GBP<<" GNP British Pound"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_GBP+GNP_GBP)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/0.75>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/0.75<<" Or "<<perCapita<<" British Pound";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/0.75<<" Or "<<perCapita<<" British Pound";
       };

       }else if(country=="Poland"){
        double GDP_PLN=GDP*4;
        double GNP_PLN=GNP*4;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is zł"<<GDP_PLN<<" GDP Polish Zloty"<<endl;
        cout<<"Your GNP $"<<GNP<<" is zł"<<GNP_PLN<<" GNP Polish Zloty"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_PLN+GNP_PLN)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/4>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/4<<" Or "<<perCapita<<" Polish Zloty";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/4<<" Or "<<perCapita<<" Polish Zloty";
        };

       }else if(country=="Sweden"){
        double GDP_SEK=GDP*9.5;
        double GNP_SEK=GNP*9.5;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is kr"<<GDP_SEK<<" GDP Swedish Krona"<<endl;
        cout<<"Your GNP $"<<GNP<<" is kr"<<GNP_SEK<<" GNP Swedish Krona"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_SEK+GNP_SEK)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/9.5>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/9.5<<" Or "<<perCapita<<" Swedish Krona";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/9.5<<" Or "<<perCapita<<" Swedish Krona";
        };

       }else if(country=="Spain"){
        double GDP_EUR=GDP*0.90;
        double GNP_EUR=GNP*0.90;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is €"<<GDP_EUR<<" GDP Spain EUR"<<endl;
        cout<<"Your GNP $"<<GNP<<" is €"<<GNP_EUR<<" GNP Spain EUR"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_EUR+GNP_EUR)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/0.90>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/0.90<<" Or "<<perCapita<<" Spain EUR";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/0.90<<" Or "<<perCapita<<" Spain EUR ";
        };

       }else if(country=="Brazil"){
        double GDP_BRL=GDP*5.50;
        double GNP_BRL=GNP*5.50;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is R$"<<GDP_BRL<<" GDP Brazilian Real"<<endl;
        cout<<"Your GNP $"<<GNP<<" is R$"<<GNP_BRL<<" GNP Brazilian Real"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_BRL+GNP_BRL)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/5.50>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/5.50<<" Or "<<perCapita<<" Brazilian Real";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/5.50<<" Or "<<perCapita<<" Brazilian Real";
        };

       }else if(country=="Argentina"){
        double GDP_ARS=GDP*80;
        double GNP_ARS=GNP*80;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is $"<<GDP_ARS<<" GDP Argentine Peso"<<endl;
        cout<<"Your GNP $"<<GNP<<" is $"<<GNP_ARS<<" GNP Argentine Peso"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_ARS+GNP_ARS)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/80>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/80<<" Or "<<perCapita<<" Argentine Peso";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/80<<" Or "<<perCapita<<" Argentine Peso";
        };

       }else if(country=="Uruguay"){
        double GDP_UYU=GDP*45;
        double GNP_UYU=GNP*45;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is $"<<GDP_UYU<<" GDP Uruguayan Peso"<<endl;
        cout<<"Your GNP $"<<GNP<<" is $"<<GNP_UYU<<" GNP Uruguayan Peso"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_UYU+GNP_UYU)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/45>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/45<<" Or "<<perCapita<<" Uruguayan Peso";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/45<<" Or "<<perCapita<<" Uruguayan Peso";
        };

       }else if(country=="Chile"){
        double GDP_CLP=GDP*800;
        double GNP_CLP=GNP*800;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is $"<<GDP_CLP<<" GDP Chilean Peso"<<endl;
        cout<<"Your GNP $"<<GNP<<" is $"<<GNP_CLP<<" GNP Chilean Peso"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_CLP+GNP_CLP)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/800>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/800<<" Or "<<perCapita<<" Chilean Peso";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/800<<" Or "<<perCapita<<" Chilean Peso";
        };

       }else{
         cout<<"Invalid input please check it";
         exit(1);
       }
    }else if(year==2021){
      double AvgCapita=12000;

      if(country=="Ethiopia"){
        double GDP_BIRR=GDP*47;
        double GNP_BIRR=GNP*47;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
         cout<<"Your GDP $"<<GDP<<" is "<<GDP_BIRR<<" ብር GDP Ethiopian birr"<<endl;
         cout<<"Your GNP $"<<GNP<<" is "<<GNP_BIRR<<" ብር GNP Ethiopian birr"<<endl;

          cout<<"Please Insert population: ";
         cin>>pop;
         double AVG_GDP_GNP=(GDP_BIRR+GNP_BIRR)/2;
        // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
        if(perCapita/47>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

          cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/47<<" Or "<<perCapita<<" Ethiopian ብር";//here again convert the local currency to USD $
         }else{
          cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/47<<" Or "<<perCapita<<" Ethiopian ብር";

        };
      }else if(country=="Nigeria"){
        double GDP_NGN=GDP*430;
        double GNP_NGN=GNP*430;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
         cout<<"Your GDP $"<<GDP<<" is ₦"<<GDP_NGN<<" GDP Nigerian Naira "<<endl;
         cout<<"Your GNP $"<<GNP<<" is ₦"<<GNP_NGN<<" GNP Nigerian Naira "<<endl;
 
              cout<<"Please Insert population: ";
         cin>>pop;
         double AVG_GDP_GNP=(GDP_NGN+GNP_NGN)/2;
        // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
        if(perCapita/430>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

          cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/430<<" Or "<<perCapita<<" Nigerian Naira";//here again convert the local currency to USD $
         }else{
          cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/430<<" Or "<<perCapita<<" Nigerian Naira";
        }

        }else if(country=="South africa"){
         double GDP_ZAR=GDP*16;
         double GNP_ZAR=GNP*16;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
         cout<<"Your GDP $"<<GDP<<" is R"<<GDP_ZAR<<" GDP South African Rand"<<endl;
         cout<<"Your GNP $"<<GNP<<" is R"<<GNP_ZAR<<" GNP South African Rand"<<endl;
         
         cout<<"Please Insert population: ";
         cin>>pop;
         double AVG_GDP_GNP=(GDP_ZAR+GNP_ZAR)/2;

        // double miniCapita=12;
          perCapita=AVG_GDP_GNP/pop;
          if(perCapita/16>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

             cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/16<<" Or "<<perCapita<<" South African Rand";//here again convert the local currency to USD $
            }else{
              cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/16<<" Or "<<perCapita<<" South African Rand";
        }

        }else if(country=="Congo"){
         double GDP_CDF=GDP*2200;
         double GNP_CDF=GNP*2200;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
         cout<<"Your GDP $"<<GDP<<" is ₣"<<GDP_CDF<<" GDP  Congolese Franc "<<endl;
         cout<<"Your GNP $"<<GNP<<" is ₣"<<GNP_CDF<<" GNP Congolese Franc "<<endl;

         cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_CDF+GNP_CDF)/2;
       // double miniCapita=12;
         perCapita=AVG_GDP_GNP/pop;
         if(perCapita/2200>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

            cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/2200<<" Or "<<perCapita<<" Congolese Franc";//here again convert the local currency to USD $
           }else{
             cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/2200<<" Or "<<perCapita<<" Congolese Franc";
       }

      }else if(country=="Russia"){
        double GDP_RUB=GDP*75;
        double GNP_RUB=GNP*75;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₽"<<GDP_RUB<<" GDP  Russian Ruble"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₽"<<GNP_RUB<<" GNP Russian Ruble"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_RUB+GNP_RUB)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/75>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/75<<" Or "<<perCapita<<" Russian Ruble";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/75<<" Or "<<perCapita<<" Russian Ruble";
      };

      }else if(country=="China"){
        double GDP_CNY=GDP*6.6;
        double GNP_CNY=GNP*6.6;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ¥"<<GDP_CNY<<" GDP  Chinese CNY"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ¥"<<GNP_CNY<<" GNP GDP  Chinese CNY"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_CNY+GNP_CNY)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/6.6>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/6.6<<" Or "<<perCapita<<" Chinese CNY";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/6.6<<" Or "<<perCapita<<" Chinese CNY";
       };

      }else if(country=="South korea"){
        double GDP_KRW=GDP*1200;
        double GNP_KRW=GNP*1200;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₩"<<GDP_KRW<<" GDP South korean Won"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₩"<<GNP_KRW<<" GNP South korean Won"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_KRW+GNP_KRW)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/1200>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/1200<<" Or "<<perCapita<<" korean Won";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/1200<<" Or "<<perCapita<<" korean Won";
       };

      }else if(country=="India"){
        double GDP_INR=GDP*75;
        double GNP_INR=GNP*75;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₹"<<GDP_INR<<" GDP Indian Rupee"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₹"<<GNP_INR<<" GNP Indian Rupee"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_INR+GNP_INR)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/75>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/75<<" Or "<<perCapita<<" Indian Rupee";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/75<<" Or "<<perCapita<<" Indian Rupee";
       };

      }else if(country=="England"){
        double GDP_GBP=GDP*0.75;
        double GNP_GBP=GNP*0.75;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is £"<<GDP_GBP<<" GDP British Pound"<<endl;
        cout<<"Your GNP $"<<GNP<<" is £"<<GNP_GBP<<" GNP British Pound"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_GBP+GNP_GBP)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/0.75>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/0.75<<" Or "<<perCapita<<" British Pound";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/0.75<<" Or "<<perCapita<<" British Pound";
       };

      }else if(country=="Poland"){
        double GDP_PLN=GDP*4;
        double GNP_PLN=GNP*4;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is zł"<<GDP_PLN<<" GDP Polish Zloty"<<endl;
        cout<<"Your GNP $"<<GNP<<" is zł"<<GNP_PLN<<" GNP Polish Zloty"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_PLN+GNP_PLN)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/4>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/4<<" Or "<<perCapita<<" Polish Zloty";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/4<<" Or "<<perCapita<<" Polish Zloty";
        };

      }else if(country=="Sweden"){
        double GDP_SEK=GDP*9;
        double GNP_SEK=GNP*9;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is kr"<<GDP_SEK<<" GDP Swedish Krona"<<endl;
        cout<<"Your GNP $"<<GNP<<" is kr"<<GNP_SEK<<" GNP Swedish Krona"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_SEK+GNP_SEK)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/9>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/9<<" Or "<<perCapita<<" Swedish Krona";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/9<<" Or "<<perCapita<<" Swedish Krona";
        };

      }else if(country=="Spain"){
        double GDP_EUR=GDP*0.85;
        double GNP_EUR=GNP*0.85;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is €"<<GDP_EUR<<" GDP Spain EUR"<<endl;
        cout<<"Your GNP $"<<GNP<<" is €"<<GNP_EUR<<" GNP Spain EUR"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_EUR+GNP_EUR)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/0.85>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/0.85<<" Or "<<perCapita<<" Spain EUR";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/0.85<<" Or "<<perCapita<<" Spain EUR ";
        };

      }else if(country=="Brasil"){
        double GDP_BRL=GDP*5.20;
        double GNP_BRL=GNP*5.20;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is R$"<<GDP_BRL<<" GDP Brazilian Real"<<endl;
        cout<<"Your GNP $"<<GNP<<" is R$"<<GNP_BRL<<" GNP Brazilian Real"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_BRL+GNP_BRL)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/5.20>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/5.20<<" Or "<<perCapita<<" Brazilian Real";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/5.20<<" Or "<<perCapita<<" Brazilian Real";
        };

      }else if(country=="Argentina"){
        double GDP_ARS=GDP*100;
        double GNP_ARS=GNP*100;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is $"<<GDP_ARS<<" GDP Argentine Peso"<<endl;
        cout<<"Your GNP $"<<GNP<<" is $"<<GNP_ARS<<" GNP Argentine Peso"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_ARS+GNP_ARS)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/100>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/100<<" Or "<<perCapita<<" Argentine Peso";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/100<<" Or "<<perCapita<<" Argentine Peso";
        };

      }else if(country=="Uruguay"){
        double GDP_UYU=GDP*48;
        double GNP_UYU=GNP*48;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is $"<<GDP_UYU<<" GDP Uruguayan Peso"<<endl;
        cout<<"Your GNP $"<<GNP<<" is $"<<GNP_UYU<<" GNP Uruguayan Peso"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_UYU+GNP_UYU)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/48>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/48<<" Or "<<perCapita<<" Uruguayan Peso";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/48<<" Or "<<perCapita<<" Uruguayan Peso";
        };

      }else if(country=="Chile"){
        double GDP_CLP=GDP*750;
        double GNP_CLP=GNP*750;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is $"<<GDP_CLP<<" GDP Chilean Peso"<<endl;
        cout<<"Your GNP $"<<GNP<<" is $"<<GNP_CLP<<" GNP Chilean Peso"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_CLP+GNP_CLP)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/750>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/750<<" Or "<<perCapita<<" Chilean Peso";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/750<<" Or "<<perCapita<<" Chilean Peso";
        };

      }else{
         cout<<"Invalid input please check it";
         exit(1);
       }
   }else if(year==2022){
       double AvgCapita=12000;
      if(country=="Ethiopia"){
        double GDP_BIRR=GDP*53;
        double GNP_BIRR=GNP*53;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
         cout<<"Your GDP $"<<GDP<<" is "<<GDP_BIRR<<" ብር GDP Ethiopian birr"<<endl;
         cout<<"Your GNP $"<<GNP<<" is "<<GNP_BIRR<<" ብር GNP Ethiopian birr"<<endl;

          cout<<"Please Insert population: ";
         cin>>pop;
         double AVG_GDP_GNP=(GDP_BIRR+GNP_BIRR)/2;
        // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
        if(perCapita/53>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

          cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/53<<" Or "<<perCapita<<" Ethiopian ብር";//here again convert the local currency to USD $
         }else{
          cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/53<<" Or "<<perCapita<<" Ethiopian ብር";

        };
      }else if(country=="Nigeria"){
        double GDP_NGN=GDP*700;
        double GNP_NGN=GNP*700;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
         cout<<"Your GDP $"<<GDP<<" is ₦"<<GDP_NGN<<" GDP Nigerian Naira "<<endl;
         cout<<"Your GNP $"<<GNP<<" is ₦"<<GNP_NGN<<" GNP Nigerian Naira "<<endl;
 
          cout<<"Please Insert population: ";
          cin>>pop;
          double AVG_GDP_GNP=(GDP_NGN+GNP_NGN)/2;

        // double miniCapita=12;
          perCapita=AVG_GDP_GNP/pop;
           if(perCapita/700>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

               cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/700<<" Or "<<perCapita<<" Nigerian Naira";//here again convert the local currency to USD $
           }else{
          cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/700<<" Or "<<perCapita<<" Nigerian Naira";
        }

        }else if(country=="South africa"){
        double GDP_ZAR=GDP*17;
        double GNP_ZAR=GNP*17;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
         cout<<"Your GDP $"<<GDP<<" is R"<<GDP_ZAR<<" GDP South African Rand"<<endl;
         cout<<"Your GNP $"<<GNP<<" is R"<<GNP_ZAR<<" GNP South African Rand"<<endl;
         
         cout<<"Please Insert population: ";
         cin>>pop;
         double AVG_GDP_GNP=(GDP_ZAR+GNP_ZAR)/2;

        // double miniCapita=12;
          perCapita=AVG_GDP_GNP/pop;
          if(perCapita/17>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

             cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/17<<" Or "<<perCapita<<" South African Rand";//here again convert the local currency to USD $
            }else{
              cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/17<<" Or "<<perCapita<<" South African Rand";
        }

        }else if(country=="Congo"){
        double GDP_CDF=GDP*2500;
        double GNP_CDF=GNP*2500;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₣"<<GDP_CDF<<" GDP  Congolese Franc "<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₣"<<GNP_CDF<<" GNP Congolese Franc "<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_CDF+GNP_CDF)/2;
       // double miniCapita=12;
         perCapita=AVG_GDP_GNP/pop;
         if(perCapita/2500>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

            cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/2500<<" Or "<<perCapita<<" Congolese Franc";//here again convert the local currency to USD $
           }else{
             cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/2500<<" Or "<<perCapita<<" Congolese Franc";
       }

      }else if(country=="Russia"){
        double GDP_RUB=GDP*90;
        double GNP_RUB=GNP*90;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₽"<<GDP_RUB<<" GDP  Russian Ruble"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₽"<<GNP_RUB<<" GNP Russian Ruble"<<endl;
   
        cout<<"Please Insert population: ";
            cin>>pop;
            double AVG_GDP_GNP=(GDP_RUB+GNP_RUB)/2;
  
          // double miniCapita=12;
            perCapita=AVG_GDP_GNP/pop;
         if(perCapita/90>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

            cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/90<<" Or "<<perCapita<<" Russian Ruble";//here again convert the local currency to USD $
           }else{
             cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/90<<" Or "<<perCapita<<" Russian Ruble";
       };

      }else if(country=="China"){
        double GDP_CNY=GDP*6.7;
        double GNP_CNY=GNP*6.7;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ¥"<<GDP_CNY<<" GDP  Chinese CNY"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ¥"<<GNP_CNY<<" GNP GDP  Chinese CNY"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_CNY+GNP_CNY)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/6.7>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/6.7<<" Or "<<perCapita<<" Chinese CNY";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/6.77<<" Or "<<perCapita<<" Chinese CNY";
       };

      }else if(country=="South korea"){
        double GDP_KRW=GDP*1300;
        double GNP_KRW=GNP*1300;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₩"<<GDP_KRW<<" GDP South korean Won"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₩"<<GNP_KRW<<" GNP South korean Won"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_KRW+GNP_KRW)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/1300>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/1300<<" Or "<<perCapita<<" korean Won";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/1300<<" Or "<<perCapita<<" korean Won";
       };

      }else if(country=="India"){
        double GDP_INR=GDP*80;
        double GNP_INR=GNP*80;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₹"<<GDP_INR<<" GDP Indian Rupee"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₹"<<GNP_INR<<" GNP Indian Rupee"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_INR+GNP_INR)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/80>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/80<<" Or "<<perCapita<<" Indian Rupee";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/80<<" Or "<<perCapita<<" Indian Rupee";
       };

      }else if(country=="England"){
        double GDP_GBP=GDP*0.80;
        double GNP_GBP=GNP*0.80;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is £"<<GDP_GBP<<" GDP British Pound"<<endl;
        cout<<"Your GNP $"<<GNP<<" is £"<<GNP_GBP<<" GNP British Pound"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_GBP+GNP_GBP)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/0.80>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/0.80<<" Or "<<perCapita<<" British Pound";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/0.80<<" Or "<<perCapita<<" British Pound";
       };

      }else if(country=="Poland"){
        double GDP_PLN=GDP*4.50;
        double GNP_PLN=GNP*4.50;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is zł"<<GDP_PLN<<" GDP Polish Zloty"<<endl;
        cout<<"Your GNP $"<<GNP<<" is zł"<<GNP_PLN<<" GNP Polish Zloty"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_PLN+GNP_PLN)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/4.5>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/4.5<<" Or "<<perCapita<<" Polish Zloty";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/4.5<<" Or "<<perCapita<<" Polish Zloty";
        };

      }else if(country=="Sweden"){
        double GDP_SEK=GDP*10;
        double GNP_SEK=GNP*10;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is kr"<<GDP_SEK<<" GDP Swedish Krona"<<endl;
        cout<<"Your GNP $"<<GNP<<" is kr"<<GNP_SEK<<" GNP Swedish Krona"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_SEK+GNP_SEK)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/10>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/10<<" Or "<<perCapita<<" Swedish Krona";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/10<<" Or "<<perCapita<<" Swedish Krona";
        };

      }else if(country=="Spain"){
        double GDP_EUR=GDP*1;
        double GNP_EUR=GNP*1;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is €"<<GDP_EUR<<" GDP Spain EUR"<<endl;
        cout<<"Your GNP $"<<GNP<<" is €"<<GNP_EUR<<" GNP Spain EUR"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_EUR+GNP_EUR)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/1>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/1<<" Or "<<perCapita<<" Spain EUR";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/1<<" Or "<<perCapita<<" Spain EUR ";
        };

      }else if(country=="Brasil"){
        double GDP_BRL=GDP*6;
        double GNP_BRL=GNP*6;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is R$"<<GDP_BRL<<" GDP Brazilian Real"<<endl;
        cout<<"Your GNP $"<<GNP<<" is R$"<<GNP_BRL<<" GNP Brazilian Real"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_BRL+GNP_BRL)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/6>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/6<<" Or "<<perCapita<<" Brazilian Real";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/6<<" Or "<<perCapita<<" Brazilian Real";
        };

      }else if(country=="Argentina"){
        double GDP_ARS=GDP*200;
        double GNP_ARS=GNP*200;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is $"<<GDP_ARS<<" GDP Argentine Peso"<<endl;
        cout<<"Your GNP $"<<GNP<<" is $"<<GNP_ARS<<" GNP Argentine Peso"<<endl;

          cout<<"Please Insert population: ";
          cin>>pop;
          double AVG_GDP_GNP=(GDP_ARS+GNP_ARS)/2;

        // double miniCapita=12;
          perCapita=AVG_GDP_GNP/pop;
        if(perCapita/200>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

          cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/200<<" Or "<<perCapita<<" Argentine Peso";//here again convert the local currency to USD $
        }else{
          cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/200<<" Or "<<perCapita<<" Argentine Peso";
          };

      }else if(country=="Uruguay"){
        double GDP_UYU=GDP*50;
        double GNP_UYU=GNP*50;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is $"<<GDP_UYU<<" GDP Uruguayan Peso"<<endl;
        cout<<"Your GNP $"<<GNP<<" is $"<<GNP_UYU<<" GNP Uruguayan Peso"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_UYU+GNP_UYU)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/50>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/50<<" Or "<<perCapita<<" Uruguayan Peso";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/50<<" Or "<<perCapita<<" Uruguayan Peso";
        };

      }else if(country=="Chile"){
        double GDP_CLP=GDP*900;
        double GNP_CLP=GNP*900;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is $"<<GDP_CLP<<" GDP Chilean Peso"<<endl;
        cout<<"Your GNP $"<<GNP<<" is $"<<GNP_CLP<<" GNP Chilean Peso"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_CLP+GNP_CLP)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/900>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/900<<" Or "<<perCapita<<" Chilean Peso";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/900<<" Or "<<perCapita<<" Chilean Peso";
        };

      }else{
         cout<<"Invalid input please check it";
         exit(1);
       }
   }else if(year==2023){
    double AvgCapita=13000;

      if(country=="Ethiopia"){
        double GDP_BIRR=GDP*58;
        double GNP_BIRR=GNP*58;
         cout<<"Your GDP $"<<GDP<<" is "<<GDP_BIRR<<" ብር GDP Ethiopian birr"<<endl;
         cout<<"Your GNP $"<<GNP<<" is "<<GNP_BIRR<<" ብር GNP Ethiopian birr"<<endl;

          cout<<"Please Insert population: ";
         cin>>pop;
         double AVG_GDP_GNP=(GDP_BIRR+GNP_BIRR)/2;
        // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
        if(perCapita/58>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

          cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/58<<" Or "<<perCapita<<" Ethiopian ብር";//here again convert the local currency to USD $
         }else{
          cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/58<<" Or "<<perCapita<<" Ethiopian ብር";

        };
      }else if(country=="Nigeria"){
        double GDP_NGN=GDP*800;
        double GNP_NGN=GNP*800;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
         cout<<"Your GDP $"<<GDP<<" is ₦"<<GDP_NGN<<" GDP Nigerian Naira "<<endl;
         cout<<"Your GNP $"<<GNP<<" is ₦"<<GNP_NGN<<" GNP Nigerian Naira "<<endl;
 
              cout<<"Please Insert population: ";
         cin>>pop;
         double AVG_GDP_GNP=(GDP_NGN+GNP_NGN)/2;
        // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
        if(perCapita/800>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

          cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/800<<" Or "<<perCapita<<" Nigerian Naira";//here again convert the local currency to USD $
         }else{
          cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/800<<" Or "<<perCapita<<" Nigerian Naira";
        }

        }else if(country=="South africa"){
        double GDP_ZAR=GDP*20;
        double GNP_ZAR=GNP*20;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
         cout<<"Your GDP $"<<GDP<<" is R"<<GDP_ZAR<<" GDP South African Rand"<<endl;
         cout<<"Your GNP $"<<GNP<<" is R"<<GNP_ZAR<<" GNP South African Rand"<<endl;
         
         cout<<"Please Insert population: ";
         cin>>pop;
         double AVG_GDP_GNP=(GDP_ZAR+GNP_ZAR)/2;

        // double miniCapita=12;
          perCapita=AVG_GDP_GNP/pop;
          if(perCapita/20>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

             cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/20<<" Or "<<perCapita<<" South African Rand";//here again convert the local currency to USD $
            }else{
              cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/20<<" Or "<<perCapita<<" South African Rand";
        }

        }else if(country=="Congo"){
        double GDP_CDF=GDP*3000;
        double GNP_CDF=GNP*3000;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₣"<<GDP_CDF<<" GDP  Congolese Franc "<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₣"<<GNP_CDF<<" GNP Congolese Franc "<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_CDF+GNP_CDF)/2;
       // double miniCapita=12;
         perCapita=AVG_GDP_GNP/pop;
         if(perCapita/3000>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

            cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/3000<<" Or "<<perCapita<<" Congolese Franc";//here again convert the local currency to USD $
           }else{
             cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/3000<<" Or "<<perCapita<<" Congolese Franc";
       }

      }else if(country=="Russia"){
        double GDP_RUB=GDP*70;
        double GNP_RUB=GNP*70;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₽"<<GDP_RUB<<" GDP  Russian Ruble"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₽"<<GNP_RUB<<" GNP Russian Ruble"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_RUB+GNP_RUB)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/70>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/70<<" Or "<<perCapita<<" Russian Ruble";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/70<<" Or "<<perCapita<<" Russian Ruble";
    };

      }else if(country=="China"){
        double GDP_CNY=GDP*7.2;
        double GNP_CNY=GNP*7.2;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ¥"<<GDP_CNY<<" GDP  Chinese CNY"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ¥"<<GNP_CNY<<" GNP GDP  Chinese CNY"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_CNY+GNP_CNY)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/7.2>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/7.2<<" Or "<<perCapita<<" Chinese CNY";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/7.2<<" Or "<<perCapita<<" Chinese CNY";
       };

      }else if(country=="South korea"){
        double GDP_KRW=GDP*1400;
        double GNP_KRW=GNP*1400;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₩"<<GDP_KRW<<" GDP South korean Won"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₩"<<GNP_KRW<<" GNP South korean Won"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_KRW+GNP_KRW)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/1400>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/1400<<" Or "<<perCapita<<" korean Won";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/1400<<" Or "<<perCapita<<" korean Won";
       };

      }else if(country=="India"){
        double GDP_INR=GDP*85;
        double GNP_INR=GNP*85;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₹"<<GDP_INR<<" GDP Indian Rupee"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₹"<<GNP_INR<<" GNP Indian Rupee"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_INR+GNP_INR)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/85>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/85<<" Or "<<perCapita<<" Indian Rupee";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/85<<" Or "<<perCapita<<" Indian Rupee";
       };

      }else if(country=="England"){
        double GDP_GBP=GDP*0.85;
        double GNP_GBP=GNP*0.85;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is £"<<GDP_GBP<<" GDP British Pound"<<endl;
        cout<<"Your GNP $"<<GNP<<" is £"<<GNP_GBP<<" GNP British Pound"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_GBP+GNP_GBP)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/0.85>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/0.85<<" Or "<<perCapita<<" British Pound";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/0.85<<" Or "<<perCapita<<" British Pound";
       };

      }else if(country=="Poland"){
        double GDP_PLN=GDP*4.70;
        double GNP_PLN=GNP*4.70;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is zł"<<GDP_PLN<<" GDP Polish Zloty"<<endl;
        cout<<"Your GNP $"<<GNP<<" is zł"<<GNP_PLN<<" GNP Polish Zloty"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_PLN+GNP_PLN)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/4.7>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/4.7<<" Or "<<perCapita<<" Polish Zloty";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/4.7<<" Or "<<perCapita<<" Polish Zloty";
        };

      }else if(country=="Sweden"){
        double GDP_SEK=GDP*11;
        double GNP_SEK=GNP*11;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is kr"<<GDP_SEK<<" GDP Swedish Krona"<<endl;
        cout<<"Your GNP $"<<GNP<<" is kr"<<GNP_SEK<<" GNP Swedish Krona"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_SEK+GNP_SEK)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/11>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/11<<" Or "<<perCapita<<" Swedish Krona";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/11<<" Or "<<perCapita<<" Swedish Krona";
        };

      }else if(country=="Spain"){
        double GDP_EUR=GDP*1.05;
        double GNP_EUR=GNP*1.05;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is €"<<GDP_EUR<<" GDP Spain EUR"<<endl;
        cout<<"Your GNP $"<<GNP<<" is €"<<GNP_EUR<<" GNP Spain EUR"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_EUR+GNP_EUR)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/1.05>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/1.05<<" Or "<<perCapita<<" Spain EUR";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/1.05<<" Or "<<perCapita<<" Spain EUR ";
        };

      }else if(country=="Brasil"){
        double GDP_BRL=GDP*5.50;
        double GNP_BRL=GNP*5.50;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is R$"<<GDP_BRL<<" GDP Brazilian Real"<<endl;
        cout<<"Your GNP $"<<GNP<<" is R$"<<GNP_BRL<<" GNP Brazilian Real"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_BRL+GNP_BRL)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/5.50>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/5.50<<" Or "<<perCapita<<" Brazilian Real";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/5.50<<" Or "<<perCapita<<" Brazilian Real";
        };

      }else if(country=="Argentina"){
        double GDP_ARS=GDP*400;
        double GNP_ARS=GNP*400;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is $"<<GDP_ARS<<" GDP Argentine Peso"<<endl;
        cout<<"Your GNP $"<<GNP<<" is $"<<GNP_ARS<<" GNP Argentine Peso"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_ARS+GNP_ARS)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/400>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/400<<" Or "<<perCapita<<" Argentine Peso";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/400<<" Or "<<perCapita<<" Argentine Peso";
        };

      }else if(country=="Uruguay"){
        double GDP_UYU=GDP*55;
        double GNP_UYU=GNP*55;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is $"<<GDP_UYU<<" GDP Uruguayan Peso"<<endl;
        cout<<"Your GNP $"<<GNP<<" is $"<<GNP_UYU<<" GNP Uruguayan Peso"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_UYU+GNP_UYU)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/55>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/55<<" Or "<<perCapita<<" Uruguayan Peso";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/55<<" Or "<<perCapita<<" Uruguayan Peso";
        };

      }else if(country=="Chile"){
        double GDP_CLP=GDP*950;
        double GNP_CLP=GNP*950;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is $"<<GDP_CLP<<" GDP Chilean Peso"<<endl;
        cout<<"Your GNP $"<<GNP<<" is $"<<GNP_CLP<<" GNP Chilean Peso"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_CLP+GNP_CLP)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/950>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/950<<" Or "<<perCapita<<" Chilean Peso";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/950<<" Or "<<perCapita<<" Chilean Peso";
        };

      }else{
         cout<<"Invalid input please check it";
         exit(1);
       }
   }else if(year==2024){
    double AvgCapita=14000;

      if(country=="Ethiopia"){
        double GDP_BIRR=GDP*75;
        double GNP_BIRR=GNP*75;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
         cout<<"Your GDP $"<<GDP<<" is "<<GDP_BIRR<<" ብር GDP Ethiopian birr Birr"<<endl;
         cout<<"Your GNP $"<<GNP<<" is "<<GNP_BIRR<<" ብር GNP Ethiopian birr"<<endl;

          cout<<"Please Insert population: ";
         cin>>pop;
         double AVG_GDP_GNP=(GDP_BIRR+GNP_BIRR)/2;
        // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
        if(perCapita/75>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

          cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/75<<" Or "<<perCapita<<" Ethiopian ብር";//here again convert the local currency to USD $
         }else{
          cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/75<<" Or "<<perCapita<<" Ethiopian ብር";

        };
      }else if(country=="Nigeria"){
        double GDP_NGN=GDP*1300;
        double GNP_NGN=GNP*1300;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
         cout<<"Your GDP $"<<GDP<<" is ₦"<<GDP_NGN<<" GDP Nigerian Naira "<<endl;
         cout<<"Your GNP $"<<GNP<<" is ₦"<<GNP_NGN<<" GNP Nigerian Naira "<<endl;
 
              cout<<"Please Insert population: ";
         cin>>pop;
         double AVG_GDP_GNP=(GDP_NGN+GNP_NGN)/2;
        // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
        if(perCapita/1300>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

          cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/1300<<" Or "<<perCapita<<" Nigerian Naira";//here again convert the local currency to USD $
         }else{
          cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/1300<<" Or "<<perCapita<<" Nigerian Naira";
        }

        }else if(country=="South africa"){
        double GDP_ZAR=GDP*22;
        double GNP_ZAR=GNP*22;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
         cout<<"Your GDP $"<<GDP<<" is R"<<GDP_ZAR<<" GDP South African Rand"<<endl;
         cout<<"Your GNP $"<<GNP<<" is R"<<GNP_ZAR<<" GNP South African Rand"<<endl;
         
         cout<<"Please Insert population: ";
         cin>>pop;
         double AVG_GDP_GNP=(GDP_ZAR+GNP_ZAR)/2;

        // double miniCapita=12;
          perCapita=AVG_GDP_GNP/pop;
          if(perCapita/22>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

             cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/22<<" Or "<<perCapita<<" South African Rand";//here again convert the local currency to USD $
            }else{
              cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/22<<" Or "<<perCapita<<" South African Rand";
        }

        }else if(country=="Congo"){
        double GDP_CDF=GDP*3500;
        double GNP_CDF=GNP*3500;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₣"<<GDP_CDF<<" GDP  Congolese Franc "<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₣"<<GNP_CDF<<" GNP Congolese Franc "<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_CDF+GNP_CDF)/2;
       // double miniCapita=12;
         perCapita=AVG_GDP_GNP/pop;
         if(perCapita/3500>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

            cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/3500<<" Or "<<perCapita<<" Congolese Franc";//here again convert the local currency to USD $
           }else{
             cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/3500<<" Or "<<perCapita<<" Congolese Franc";
       }

      }else if(country=="Russia"){
        double GDP_RUB=GDP*80;
        double GNP_RUB=GNP*80;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₽"<<GDP_RUB<<" GDP  Russian Ruble"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₽"<<GNP_RUB<<" GNP Russian Ruble"<<endl;
 
        cout<<"Please Insert population: ";
            cin>>pop;
            double AVG_GDP_GNP=(GDP_RUB+GNP_RUB)/2;
  
          // double miniCapita=12;
            perCapita=AVG_GDP_GNP/pop;
         if(perCapita/80>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

            cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/80<<" Or "<<perCapita<<" Russian Ruble";//here again convert the local currency to USD $
           }else{
             cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/80<<" Or "<<perCapita<<" Russian Ruble";
         };


      }else if(country=="China"){
        double GDP_CNY=GDP*7.5;
        double GNP_CNY=GNP*7.5;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ¥"<<GDP_CNY<<" GDP  Chinese CNY"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ¥"<<GNP_CNY<<" GNP GDP  Chinese CNY"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_CNY+GNP_CNY)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/7.5>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/7.5<<" Or "<<perCapita<<" Chinese CNY";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/7.5<<" Or "<<perCapita<<" Chinese CNY";
       };

      }else if(country=="South korea"){
        double GDP_KRW=GDP*1500;
        double GNP_KRW=GNP*1500;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₩"<<GDP_KRW<<" GDP South korean Won"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₩"<<GNP_KRW<<" GNP South korean Won"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_KRW+GNP_KRW)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/1500>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/1500<<" Or "<<perCapita<<" korean Won";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/1500<<" Or "<<perCapita<<" korean Won";
       };

      }else if(country=="India"){
        double GDP_INR=GDP*90;
        double GNP_INR=GNP*90;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₹"<<GDP_INR<<" GDP Indian Rupee"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₹"<<GNP_INR<<" GNP Indian Rupee"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_INR+GNP_INR)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/90>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/90<<" Or "<<perCapita<<" Indian Rupee";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/90<<" Or "<<perCapita<<" Indian Rupee";
       };

      }else if(country=="England"){
        double GDP_GBP=GDP*0.90;
        double GNP_GBP=GNP*0.90;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is £"<<GDP_GBP<<" GDP British Pound"<<endl;
        cout<<"Your GNP $"<<GNP<<" is £"<<GNP_GBP<<" GNP British Pound"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_GBP+GNP_GBP)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/0.90>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/0.90<<" Or "<<perCapita<<" British Pound";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/0.90<<" Or "<<perCapita<<" British Pound";
       };

      }else if(country=="Poland"){
        double GDP_PLN=GDP*5;
        double GNP_PLN=GNP*5;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is zł"<<GDP_PLN<<" GDP Polish Zloty"<<endl;
        cout<<"Your GNP $"<<GNP<<" is zł"<<GNP_PLN<<" GNP Polish Zloty"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_PLN+GNP_PLN)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/5>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/5<<" Or "<<perCapita<<" Polish Zloty";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/5<<" Or "<<perCapita<<" Polish Zloty";
        };

      }else if(country=="Sweden"){
        double GDP_SEK=GDP*12;
        double GNP_SEK=GNP*12;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is kr"<<GDP_SEK<<" GDP Swedish Krona"<<endl;
        cout<<"Your GNP $"<<GNP<<" is kr"<<GNP_SEK<<" GNP Swedish Krona"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_SEK+GNP_SEK)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/12>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/12<<" Or "<<perCapita<<" Swedish Krona";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/12<<" Or "<<perCapita<<" Swedish Krona";
        };

      }else if(country=="Spain"){
        double GDP_EUR=GDP*1.10;
        double GNP_EUR=GNP*1.10;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is €"<<GDP_EUR<<" GDP Spain EUR"<<endl;
        cout<<"Your GNP $"<<GNP<<" is €"<<GNP_EUR<<" GNP Spain EUR"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_EUR+GNP_EUR)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/1.10>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/1.10<<" Or "<<perCapita<<" Spain EUR";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/1.10<<" Or "<<perCapita<<" Spain EUR ";
        };

      }else if(country=="Brasil"){
        double GDP_BRL=GDP*6;
        double GNP_BRL=GNP*6;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is R$"<<GDP_BRL<<" GDP Brazilian Real"<<endl;
        cout<<"Your GNP $"<<GNP<<" is R$"<<GNP_BRL<<" GNP Brazilian Real"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_BRL+GNP_BRL)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/6>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/6<<" Or "<<perCapita<<" Brazilian Real";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/6<<" Or "<<perCapita<<" Brazilian Real";
        };

      }else if(country=="Argentina"){
        double GDP_ARS=GDP*500;
        double GNP_ARS=GNP*500;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is $"<<GDP_ARS<<" GDP Argentine Peso"<<endl;
        cout<<"Your GNP $"<<GNP<<" is $"<<GNP_ARS<<" GNP Argentine Peso"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_ARS+GNP_ARS)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/500>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/500<<" Or "<<perCapita<<" Argentine Peso";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/500<<" Or "<<perCapita<<" Argentine Peso";
        };

      }else if(country=="Uruguay"){
        double GDP_UYU=GDP*60;
        double GNP_UYU=GNP*60;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is $"<<GDP_UYU<<" GDP Uruguayan Peso"<<endl;
        cout<<"Your GNP $"<<GNP<<" is $"<<GNP_UYU<<" GNP Uruguayan Peso"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_UYU+GNP_UYU)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/60>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/60<<" Or "<<perCapita<<" Uruguayan Peso";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/60<<" Or "<<perCapita<<" Uruguayan Peso";
        };

      }else if(country=="Chile"){
        double GDP_CLP=GDP*1000;
        double GNP_CLP=GNP*1000;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is $"<<GDP_CLP<<" GDP Chilean Peso"<<endl;
        cout<<"Your GNP $"<<GNP<<" is $"<<GNP_CLP<<" GNP Chilean Peso"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_CLP+GNP_CLP)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/1000>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/100<<" Or "<<perCapita<<" Chilean Peso";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/100<<" Or "<<perCapita<<" Chilean Peso";
        };

      }else{
         cout<<"Invalid input please check it";
         exit(1);
       }
   }else if(year==2025){
    double AvgCapita=15000;

    if(country=="Ethiopia"){
      double GDP_BIRR=GDP*135.96;
      double GNP_BIRR=GNP*135.96;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
       cout<<"Your GDP $"<<GDP<<" is "<<GDP_BIRR<<" ብር GDP Ethiopian birr"<<endl;
       cout<<"Your GNP $"<<GNP<<" is "<<GNP_BIRR<<" ብር GNP Ethiopian birr"<<endl;

        cout<<"Please Insert population: ";
         cin>>pop;
         double AVG_GDP_GNP=(GDP_BIRR+GNP_BIRR)/2;
        // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
        if(perCapita/135.96>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

          cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/135.96<<" Or "<<perCapita<<" Ethiopian ብር";//here again convert the local currency to USD $
         }else{
          cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/135.96<<" Or "<<perCapita<<" Ethiopian ብር";

        };
    }else if(country=="Nigeria"){
         double GDP_NGN=GDP*1500;
         double GNP_NGN=GNP*1500;
         cout<<"Your GDP $"<<GDP<<" is ₦"<<GDP_NGN<<" GDP Nigerian Naira "<<endl;
         cout<<"Your GNP $"<<GNP<<" is ₦"<<GNP_NGN<<" GNP Nigerian Naira "<<endl;
             cout<<"Please Insert population: ";
         cin>>pop;
         double AVG_GDP_GNP=(GDP_NGN+GNP_NGN)/2;
        // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
        if(perCapita/1500>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

          cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/1500<<" Or "<<perCapita<<" Nigerian Naira";//here again convert the local currency to USD $
         }else{
          cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/1500<<" Or "<<perCapita<<" Nigerian Naira";
        }


    }else if(country=="South africa"){
        double GDP_ZAR=GDP*24;
        double GNP_ZAR=GNP*24;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
         cout<<"Your GDP $"<<GDP<<" is R"<<GDP_ZAR<<" GDP South African Rand"<<endl;
         cout<<"Your GNP $"<<GNP<<" is R"<<GNP_ZAR<<" GNP South African Rand"<<endl;

         cout<<"Please Insert population: ";
         cin>>pop;
         double AVG_GDP_GNP=(GDP_ZAR+GNP_ZAR)/2;

        // double miniCapita=12;
          perCapita=AVG_GDP_GNP/pop;
          if(perCapita/24>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

             cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/24<<" Or "<<perCapita<<" South African Rand";//here again convert the local currency to USD $
            }else{
              cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/24<<" Or "<<perCapita<<" South African Rand";
        }

    }else if(country=="Congo"){
        double GDP_CDF=GDP*4000;
        double GNP_CDF=GNP*4000;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₣"<<GDP_CDF<<" GDP  Congolese Franc "<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₣"<<GNP_CDF<<" GNP Congolese Franc "<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_CDF+GNP_CDF)/2;
       // double miniCapita=12;
         perCapita=AVG_GDP_GNP/pop;
         if(perCapita/4000>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

            cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/4000<<" Or "<<perCapita<<" Congolese Franc";//here again convert the local currency to USD $
           }else{
             cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/4000<<" Or "<<perCapita<<" Congolese Franc";
       }

    }else if(country=="Russia"){
      double GDP_RUB=GDP*90;
      double GNP_RUB=GNP*90;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
      cout<<"Your GDP $"<<GDP<<" is ₽"<<GDP_RUB<<" GDP  Russian Ruble"<<endl;
      cout<<"Your GNP $"<<GNP<<" is ₽"<<GNP_RUB<<" GNP Russian Ruble"<<endl;
 
            cout<<"Please Insert population: ";
            cin>>pop;
            double AVG_GDP_GNP=(GDP_RUB+GNP_RUB)/2;
  
          // double miniCapita=12;
            perCapita=AVG_GDP_GNP/pop;
         if(perCapita/90>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

            cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/90<<" Or "<<perCapita<<" Russian Ruble";//here again convert the local currency to USD $
           }else{
             cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/90<<" Or "<<perCapita<<" Russian Ruble";
         };

    }else if(country=="China"){
      double GDP_CNY=GDP*8;
      double GNP_CNY=GNP*8;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
      cout<<"Your GDP $"<<GDP<<" is ¥"<<GDP_CNY<<" GDP  Chinese CNY"<<endl;
      cout<<"Your GNP $"<<GNP<<" is ¥"<<GNP_CNY<<" GNP GDP  Chinese CNY"<<endl;

      cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_CNY+GNP_CNY)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/8>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/8<<" Or "<<perCapita<<" Chinese CNY";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/8<<" Or "<<perCapita<<" Chinese CNY";
       };

    }else if(country=="South korea"){
        double GDP_KRW=GDP*1600;
        double GNP_KRW=GNP*1600;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₩"<<GDP_KRW<<" GDP South korean Won"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₩"<<GNP_KRW<<" GNP South korean Won"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_KRW+GNP_KRW)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/1600>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/1600<<" Or "<<perCapita<<" korean Won";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/1600<<" Or "<<perCapita<<" korean Won";
       };

    }else if(country=="India"){
        double GDP_INR=GDP*95;
        double GNP_INR=GNP*95;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is ₹"<<GDP_INR<<" GDP Indian Rupee"<<endl;
        cout<<"Your GNP $"<<GNP<<" is ₹"<<GNP_INR<<" GNP Indian Rupee"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_INR+GNP_INR)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
     if(perCapita/95>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/95<<" Or "<<perCapita<<" Indian Rupee";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/95<<" Or "<<perCapita<<" Indian Rupee";
       };

    }else if(country=="England"){
      double GDP_GBP=GDP*0.95;
      double GNP_GBP=GNP*0.95;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
      cout<<"Your GDP $"<<GDP<<" is £"<<GDP_GBP<<" GDP British Pound"<<endl;
      cout<<"Your GNP $"<<GNP<<" is £"<<GNP_GBP<<" GNP British Pound"<<endl;

      cout<<"Please Insert population: ";
      cin>>pop;
      double AVG_GDP_GNP=(GDP_GBP+GNP_GBP)/2;
    // double miniCapita=12;
      perCapita=AVG_GDP_GNP/pop;
    if(perCapita/0.95>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

      cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/0.95<<" Or "<<perCapita<<" British Pound";//here again convert the local currency to USD $
     }else{
       cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/0.95<<" Or "<<perCapita<<" British Pound";
         };

    }else if(country=="Poland"){
        double GDP_PLN=GDP*5.50;
        double GNP_PLN=GNP*5.50;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency

        cout<<"Your GDP $"<<GDP<<" is zł"<<GDP_PLN<<" GDP Polish Zloty"<<endl;
        cout<<"Your GNP $"<<GNP<<" is zł"<<GNP_PLN<<" GNP Polish Zloty"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_PLN+GNP_PLN)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/5.5>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/5.5<<" Or "<<perCapita<<" Polish Zloty";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/5.5<<" Or "<<perCapita<<" Polish Zloty";
        };

    }else if(country=="Sweden"){
        double GDP_SEK=GDP*9.5;
        double GNP_SEK=GNP*9.5;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is kr"<<GDP_SEK<<" GDP Swedish Krona"<<endl;
        cout<<"Your GNP $"<<GNP<<" is kr"<<GNP_SEK<<" GNP Swedish Krona"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_SEK+GNP_SEK)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/9.5>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/9.5<<" Or "<<perCapita<<" Swedish Krona";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/9.5<<" Or "<<perCapita<<" Swedish Krona";
        };

    }else if(country=="Spain"){
        double GDP_EUR=GDP*1.15;
        double GNP_EUR=GNP*1.15;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is €"<<GDP_EUR<<" GDP Spain EUR"<<endl;
        cout<<"Your GNP $"<<GNP<<" is €"<<GNP_EUR<<" GNP Spain EUR"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_EUR+GNP_EUR)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/1.15>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/1.15<<" Or "<<perCapita<<" Spain EUR";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/1.15<<" Or "<<perCapita<<" Spain EUR ";
        };

    }else if(country=="Brasil"){
      double GDP_BRL=GDP*6.50;
      double GNP_BRL=GNP*6.50;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
      cout<<"Your GDP $"<<GDP<<" is R$"<<GDP_BRL<<" GDP Brazilian Real"<<endl;
      cout<<"Your GNP $"<<GNP<<" is R$"<<GNP_BRL<<" GNP Brazilian Real"<<endl;

      cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_BRL+GNP_BRL)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/6.50>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/6.50<<" Or "<<perCapita<<" Brazilian Real";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/6.50<<" Or "<<perCapita<<" Brazilian Real";
        };

    }else if(country=="Argentina"){
        double GDP_ARS=GDP*600;
        double GNP_ARS=GNP*600;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is $"<<GDP_ARS<<" GDP Argentine Peso"<<endl;
        cout<<"Your GNP $"<<GNP<<" is $"<<GNP_ARS<<" GNP Argentine Peso"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_ARS+GNP_ARS)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/600>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/600<<" Or "<<perCapita<<" Argentine Peso";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/600<<" Or "<<perCapita<<" Argentine Peso";
        };

    }else if(country=="Uruguay"){
        double GDP_UYU=GDP*65;
        double GNP_UYU=GNP*65;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is $"<<GDP_UYU<<" GDP Uruguayan Peso"<<endl;
        cout<<"Your GNP $"<<GNP<<" is $"<<GNP_UYU<<" GNP Uruguayan Peso"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_UYU+GNP_UYU)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/65>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/65<<" Or "<<perCapita<<" Uruguayan Peso";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/65<<" Or "<<perCapita<<" Uruguayan Peso";
        };

    }else if(country=="Chile"){
        double GDP_CLP=GDP*1100;
        double GNP_CLP=GNP*1100;
          
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal
      

        // here convert the USD $ to local currency
        cout<<"Your GDP $"<<GDP<<" is $"<<GDP_CLP<<" GDP Chilean Peso"<<endl;
        cout<<"Your GNP $"<<GNP<<" is $"<<GNP_CLP<<" GNP Chilean Peso"<<endl;

        cout<<"Please Insert population: ";
        cin>>pop;
        double AVG_GDP_GNP=(GDP_CLP+GNP_CLP)/2;
      // double miniCapita=12;
        perCapita=AVG_GDP_GNP/pop;
      if(perCapita/1100>=AvgCapita){
        cout<<fixed<< setprecision(2);// this is for 2 decimal or convert double to decimal

        cout<<"This country Economy is stable because the perCapita is American $"<<perCapita/1100<<" Or "<<perCapita<<" Chilean Peso";//here again convert the local currency to USD $
       }else{
         cout<<"This country Economy is unstable because the perCapita is American $"<<perCapita/1100<<" Or "<<perCapita<<" Chilean Peso";
        };

    }else{
       cout<<"Invalid input please check it";
         exit(1);
     }
 }else{
      cout<<"Invalid input please check it";
            exit(1);
    }
    


    return 0;
   }


