#include<iostream>
#include<string.h>
#include<vector>
#include<fstream>
using namespace std;
struct item
{
    string product;
    int price;
};
int main()
{
    cout<<"Choose an option\n";
    
    int choice=-1;
    vector<item> global;
    item x;
    int tbd;

    ifstream in("expenses.txt");
    while (getline(in >> ws, x.product) && in >> x.price)
    global.push_back(x);
    in.close();

    while(choice !=0)
    {
        int sum = 0;
        cout<<"1.ADD  2.LIST  3.DELETE  0.EXIT \n";
        if(!(cin>>choice))
        break;
        switch(choice)
        {
        case 1:
        {
        cout<<"product name: ";
        getline(cin>>ws , x.product);
        cout<<"amount: ";
        if(!(cin>>x.price))
        return 1;
        global.push_back(x);

        ofstream out("expenses.txt", ios::app);
        out << x.product << "\n" << x.price << "\n";
        break;
        }

        case 2:
        for (int i = 0; i < global.size(); i++)
        {
        cout<<i+1<<") "<<global[i].product<<" : "<<global[i].price<<"\n";
        sum+=global[i].price;
        }

        cout<<"total expense = "<<sum<<"\n";
        break;

        case 3:
        {
        cout<<"Enter which item number to delete\n";
        if(!(cin>>tbd))
        return 1;
        if(tbd<1 || tbd>global.size())
        {
            cout<<"Invalid choice\n";
            break;
        }
        global.erase(global.begin()+(tbd-1));

        ofstream out("expenses.txt");
        for (int i = 0; i < global.size(); i++)
        out<<global[i].product<<"\n"<<global[i].price<<"\n";
        }
        break;
        
        case 0:
        cout<<"Program closed.\n";
        break;

        default:
        cout<<"Invalid choice\n";
        break;
        }
    }
    return 0;
}
