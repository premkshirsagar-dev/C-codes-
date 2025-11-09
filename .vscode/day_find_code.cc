#include<iostream>
using namespace std;

int day_of_ninetysen(int d,int m,int y){

    int leap_y=y/4;
    int result=(d+m+y+leap_y)/7;
    return result;
}

int day_of_twentitysen(int d,int m,int y){


    int leap_y=y/4;
    int result=(d+m+y+leap_y)/7;
    return result;
}

int main(){
    
    int d=0,m=0,y=0,leap_y=0;
    int day=0;


    cout<<" enter date :";
    cin>>d;
    cout<<endl;
    
    cout<<" enter month :";
    cin>>d;
    cout<<endl;
    
    cout<<" enter year:";
    cin>>d;
    cout<<endl;
    
   
    if(leap_y>=1900 && leap_y<=2000){
  int m_k[12]={1,4,4,0,2,5,0,3,6,1,4,6};

  for(int i=0;i<=12;i++){
  if(m==1){
    m=m_k[0];
  }
  else if(m==2){
    m=m_k[1];
  }
  
  else if(m==3){
    m=m_k[2];
  }
  
  else if(m==4){
    m=m_k[3];
  }
  
  else if(m==5){
    m=m_k[4];
  }
  
  else if(m==6){
    m=m_k[5];
  }
 
  else if(m==7){
    m=m_k[6];
  }
  
  else if(m==8){
    m=m_k[7];
  }
  
  else if(m==9){
    m=m_k[8];
  }
  
  else if(m==10){
    m=m_k[9];
  }
    else if(m==11){
    m=m_k[10];
  }
    else if(m==12){
    m=m_k[11];
  }
  }
  day=  day_of_ninetysen(d,m,y);


}

    if(leap_y>=2000 && leap_y<=2100){
  int m_k[12]={7,3,3,6,1,4,6,2,5,7,3,5};

   for(int i=0;i<=12;i++){
   if(m==1){
    m=m_k[0];
  }
  else if(m==2){
    m=m_k[1];
  }
  
  else if(m==3){
    m=m_k[2];
  }
  
  else if(m==4){
    m=m_k[3];
  }
  
  else if(m==5){
    m=m_k[4];
  }
  
  else if(m==6){
    m=m_k[5];
  }
 
  else if(m==7){
    m=m_k[6];
  }
  
  else if(m==8){
    m=m_k[7];
  }
  
  else if(m==9){
    m=m_k[8];
  }
  
  else if(m==10){
    m=m_k[9];
  }
    else if(m==11){
    m=m_k[10];
  }
    else if(m==12){
    m=m_k[11];
  }
   }
  day=day_of_twentitysen(d, m, y);

}
cout<<" the day is on this date " <<day<<endl;

}