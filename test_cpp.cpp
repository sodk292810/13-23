#include <iostream>
using namespace std;

int main() {
    int a,h,sum,bx;
    int i = 0;
    char g;
    cout<<"[ + ] Программа - “Геометрические фигуры”"<<endl;
    cout<<"[ 1 ] Линия"<<endl;
    cout<<"[ 2 ] Квадрат"<<endl;
    cout<<"[ 3 ] Прямоугольник"<<endl;
    cout<<"[ 4 ] Треугольник"<<endl;
    cout<<"[ 5 ] Решетка"<<endl;
    cout<<"[ 6 ] Крестик"<<endl;
    cout<<"[ 7 ] Плюс"<<endl;
    cout<<"[ 8 ] Ромб"<<endl;
    cout<<"[ 9 ] Змейка"<<endl;
    cout<<"[ 10 ] Рекурсивный квадрат"<<endl;
    cout<<"[ 11 ] Четверть квадрата"<<endl;
    cout<<"[ 12 ] Четыре четверти"<<endl;
    cout<<"[ + ] Выберите фигуру:";
    cin>>a;
    if(a==1){
        cout<<"[ + ] Фигура: “Линия”"<<endl;
        cout<<"[ 1 ] Горизонтальная"<<endl;
        cout<<"[ 2 ] Вертикальная"<<endl;
        cout<<"[ + ] Выберите тип:";
        cin>>h;
        if(h==1){
            cout<<"[ + ] Длина линии:";
            cin>>sum;
            cout<<"[ + ] Текстура линии:";
            cin>>g;
            while(sum>i){
                cout<<g<<" ";
                i++;
            }
            cout<<endl;
        }
            if(h==2){
                 cout<<"[ + ] Длина линии:";
            cin>>sum;
            cout<<"[ + ] Текстура линии:";
            cin>>g;
            while(sum>i){
                cout<<g<<" "<<endl;
                i++;
            }

        }

        
        
    }
    if(a==2){

            cout<<"[ + ] Фигура: “Квадрат”"<<endl;
            cout<<"[ 1 ] Заполненный"<<endl;
            cout<<"[ 2 ] Пустой"<<endl;
            cout<<"[ + ] Выберите тип:";
            cin>>h;
            if(h==1){
            cout<<"[ + ] Длина линии:";
            cin>>sum;
            cout<<"[ + ] Текстура линии:";
            cin>>g;
            for(int y=1;y<sum;y++){
                for(int x=1;x<sum;x++){
                    cout<<g<<" ";
                }
                cout<<endl;
            }
        }
        if(h==2){
            cout<<"[ + ] Длина линии:";
            cin>>sum;
            cout<<"[ + ] Текстура линии:";
            cin>>g;
            for(int y=1; y<=sum;y++){
                for(int x=1;x<=sum;x++){
                    if(y==1||y==sum||x==1||x==sum){
                        cout<<g<<" ";
                    }else{
                        cout<<". ";
                    }
                }
                cout<<endl;
            }
        }















}
if(a==3){
    cout<<"[ + ] Фигура: “Прямоугольник”"<<endl;
            cout<<"[ 1 ] Заполненный"<<endl;
            cout<<"[ 2 ] Пустой"<<endl;
            cout<<"[ + ] Выберите тип:";
            cin>>h;
            if(h==1){
            cout<<"[ + ] Длина линии:";
            cin>>sum;
            cout<<"[ + ] Высота:";
            cin>>bx;
            cout<<"[ + ] Текстура линии:";
            cin>>g;
            for(int y =0;y<bx;y++){
                for(int x =0;x<sum;x++){
                cout<<g<<" ";
            }
            cout<<endl;
            }
        }
        if(h==2){
            cout<<"[ + ] Длина линии:";
            cin>>sum;
            cout<<"[ + ] Высота:";
            cin>>bx;
            cout<<"[ + ] Текстура линии:";
            cin>>g;
            for(int x =0;x<bx;x++){
                for(int y =0;y<sum;y++){
                    if(x==bx-1||y==sum-1||y==0||x==0){
                        cout<<g<<" ";
                    }
                    else{
                        cout<<". ";
                    }

                }
                cout<<endl;
            }
        }
    }   

if(a==4){
    cout<<"[ + ] Фигура: “Треугольник”"<<endl;
            cout<<"[ 1 ] Заполненный"<<endl;
            cout<<"[ 2 ] Пустой"<<endl;
            cout<<"[ + ] Выберите тип:";
            cin>>h;

            if(h==1){
                cout<<"[ + ] Длина линии:";
            cin>>sum;
            cout<<"[ + ] Текстура линии:";
            cin>>g;
            for(int y =1;y<=sum;y++){
                for(int x =1 ;x<=2*sum-1;x++){
                if(x>=sum-y+1&&x<=sum+y-1){
                    cout<<g<<" ";
                }else{
                    cout<<". ";
                }
            }
                cout<<endl;
            }
            }
            if(h==2){
                cout<<"[ + ] Длина линии:";
            cin>>sum;
            cout<<"[ + ] Текстура линии:";
            cin>>g;
            for(int y =1;y<=sum;y++){
                for(int x =1 ;x<=2*sum-1;x++){
                if(x==sum-y+1||x==sum+y-1||y==sum){
                    cout<<g<<" ";
                }else{
                    cout<<". ";
                }
                
            }
cout<<endl;

        }






}
    
}
if(a==5){
     cout<<"[ + ]  Фигура: “Решетка”"<<endl;
                cout<<"[ + ] Длина линии:";
            cin>>sum;
            cout<<"[ + ] Текстура линии:";
            cin>>g;

            for(int y =1;y<=sum;y++){
                for(int x=1;x<=sum;x++){
                    if(x%2==0||y%2==0){
                        cout<<g<<" ";
                    }else{
                        cout<<". ";
                    }
                }
                cout<<endl;
            }
}
if(a==6){
 cout<<"[ + ] Фигура: “Крестик”"<<endl;
    cout<<"[ + ] Длина линии:";
            cin>>sum;
            cout<<"[ + ] Текстура линии:";
            cin>>g;
            for(int y =0;y<sum;y++){
                for(int x=0;x<sum;x++){
                    if(x==y||x+y==sum-1){
                        cout<<g<<" ";
                    }
                    else{
                        cout<<". ";
                    }
                }
                cout<<endl;
            }
}       
if(a==7){
 cout<<"[ + ] Фигура: “Плюс”"<<endl;
    cout<<"[ + ] Длина линии:";
    cin>>sum;
    cout<<"[ + ] Текстура линии:";
    cin>>g;
    for(int y =0;y<sum;y++){
                for(int x=0;x<sum;x++){
                    if(x==sum/2||y==sum/2){
                        cout<<g<<" ";
                    }
                    else{
                        cout<<". ";
                    }
                }
                cout<<endl;
    }
}
if(a==8){
cout<<"[ + ] Фигура: “Ромб”"<<endl;
    cout<<"[ + ] Длина линии:";
    cin>>sum;
    cout<<"[ + ] Текстура линии:";
    cin>>g;
    for (int y = 1; y <= sum; y++) {                   
        for (int x = 1; x <= sum- y; x++) cout << " ";        
        for (int x = 1; x <= 2 * y - 1; x++) {                
            if (x == 1 || x == 2 * y - 1) cout <<g<<" ";       
            else cout << ".";
        }
        cout << endl;
    }

    
    for (int y = sum - 1; y >= 1; y--) {               
        for (int x = 1; x <= sum - y; x++) cout << " ";        
        for (int x = 1; x <= 2 * y - 1; x++) {                
            if (x == 1 || x == 2 * y - 1) cout <<g<<" ";       
            else cout << ".";
        }
        cout << endl;
    }

}
if(a==9){
cout<<"[ + ] Фигура: “Змейка”"<<endl;
    cout<<"[ + ] Длина линии:";
    cin>>sum;
    cout<<"[ + ] Текстура линии:";
    cin>>g;
    for(int y=1;y<=sum;y++){
        for(int x=1; x<=sum;x++){
            if(y%2==!0||(y/2)%2==!0&&x==sum||(y/2)%2==0&&x==1){
                cout<<g<<" ";
            }else{
                cout<<". ";
            }
        }
        cout<<endl;
    }
}
if(a==10){
cout<<"[ + ] Фигура: “Рекурсивный квадрат”"<<endl;
    cout<<"[ + ] Длина линии:";
    cin>>sum;
    cout<<"[ + ] Текстура линии:";
    cin>>g;
    for(int y =0;y<sum;y++){
        for(int x =0;x<sum;x++){
            int level = min(min(x,sum-1-x),min(y,sum-1-y));
            if(level%2==0){
                cout<<g<<" ";
            }
            else {
                cout<<". ";
            }
        }
        cout<<endl;
    }

}

if(a==11){
    cout<<"[ + ] Фигура: “Четверть квадрата”"<<endl;
    cout<<"[ + ] Длина линии:";
    cin>>sum;
    cout<<"[ + ] Текстура линии:";
    cin>>g;
    int c = sum/2;
for(int y = 0; y<sum;++y){
    for(int x =0;x<sum;++x){
        if(y>=c and x>=c){
            cout<<g<<" ";
        }else{
            cout<<". ";
        }
    }
    cout<<endl;
}
}
if(a==12){
    

   
    cout << "[ + ] Фигура: \"Четыре четверти\"\n";
    cout << "[ 1 ] Заполненный\n[ 2 ] Пустой\n";
    cout << "[ + ] Выберите тип: ";
    cin >> h;
   
    cout << "[ + ] Размер: ";
    cin >> sum;
    cout << "[ + ] Текстура: ";
    cin >> g;

    cout << "[ + ] Результат:\n\n";

    
    for (int i = 0; i < sum; i++) {
        for (int q = 0; q < 4; q++) { 
            for (int j = 0; j < sum; j++) {
                if (h == 1) {
                    
                    cout << g<<"\t";
                } else {
                    
                    if (i == 0 || i == sum - 1 || j == 0 || j == sum - 1)
                        cout << g <<"\t";
                    else
                        cout << ". ";
                }
            }
        }
        cout << endl;
    }

    
}
}
