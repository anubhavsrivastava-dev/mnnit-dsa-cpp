/*q1 practice #include<iostream>
#include<vector>
using namespace std;
int main()
{
   vector<int> v;
   int n;
   cout<<"enter the no of elements in an array"<<endl;
   cin>>n;
    cout<<"enter the  elements in an array"<<endl;
   for(int i=0;i<n;i++)
   {
      int x;
      cin>>x;
      v.push_back(x);
   }
cout<<v.front()<<endl;
cout<<v.back()<<endl;
cout<<v.size()<<endl;
v.pop_back();
cout<<v.size()<<endl;
}

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void doubleValues(vector<int>& v)
{
int n=v.size();
for(int i=0;i<n;i++)
{
   
   v[i]+=v[i];
   

}

}
int main()
{
   int n;
   cout<<"enter the total number of elements in an array"<<endl;
   cin>>n;
    cout<<"enter the  elements in an array"<<endl;
vector<int>v(n);
for(int i=0;i<n;i++)
{
   
   cin>>v[i];
   

}
cout<<" the  original array is :"<<endl;
for(int i=0;i<n;i++)
{
   
   cout<<v[i]<<" "<<endl;
   

}
cout<<" the array after modification is:"<<endl;
 doubleValues(v);
 for(int i=0;i<n;i++)
{
   
   cout<<v[i]<<" "<<endl;
   

}
sort(v.begin(),v.end());
 for(int i=0;i<n;i++)
{
   
   cout<<v[i]<<" "<<endl;
   

}
reverse(v.begin(),v.begin()+3);
 for(int i=0;i<n;i++)
{
   
   cout<<v[i]<<" "<<endl;
   

}
}
q4#include<iostream>
#include <unordered_map>
#include <vector>
using namespace std;
int main()
{
   int n;
   cout<<"enter the number of elements in an array"<<endl;
   cin>>n;
   vector<int>v(n);
   unordered_map<int,int>mpp;
   cout<<"enter the  elements in an array"<<endl;
   for(int i=0;i<n;i++)
   {
cin>>v[i];
   }
    cout<<" the  original array is "<<endl;
 for(int i=0;i<n;i++)
   {
cout<<v[i]<<" ";
   }
   cout<<endl;
for(int i=0;i<n;i++)
{
   mpp[v[i]]++;
}
cout<<"the frequency of each elements in the array is "<<endl;
for(auto it:mpp)
{
   cout<<it.first<<":"<<it.second<<" ";
}
}
*/
#include <iostream>
#include <vector>
using namespace std;
int main()
{
   int m,n;
   cout<<"enter the number of rows and columns in the matrix"<<endl;
   cin>>m;
   cin>>n;
   vector<vector<int>> matrix(m, vector<int>(n));
for(int i=0;i<m;i++)
{
for(int j=0;j<n;j++)
{
   cin>>matrix[m][n];
}
}
for(int i=0;i<m;i++)
{
for(int j=0;j<n;j++)
{
   cout<<matrix[m][n];
}
cout<<endl;
}
}