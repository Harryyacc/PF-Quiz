    #include <iostream>
    using namespace std;
    
    int main(){
        int orderNo , photosNoInEachOrder , price;
        
        cout<<"Enter no. of orders";
        cin>>orderNo;
        
        for(int i=1 ; i<=orderNo ; i++){
            cout<<"Enter no. of photos";
            cin>>photosNoInEachOrder;
            if(photosNoInEachOrder>75){
                price= photosNoInEachOrder*30;
                int priceDisc=price-(15/100);
                cout<<"Price after discount: "<<priceDisc<<endl;
                }
        else{
            price=photosNoInEachOrder*30;
            cout<<"Price:"<<price<<endl;
            }
            }
        return 0;
        }