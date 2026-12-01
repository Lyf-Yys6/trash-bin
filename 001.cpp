
#include <iostream>
#include <ctime>
using namespace std;

const int N=5;

int find(char mp[][N+5],int i,int j)
{
    int dx[]={0,0,1,1,1,-1,-1,-1};
    int dy[]={1,-1,1,-1,0,0,1,-1};
    int cnt=0;
    for(int k=0;k<8;k++)
    {
        int ix=i+dx[k];
        int iy=j+dy[k];
        if(ix>=1&&iy>=1&&ix<=N&&iy<=N)
        {
            if(mp[ix][iy]=='*')
            {
                cnt++;
            }
        }
    }
    return cnt;
}

void create(int num,char mp[][N+5])
{
    int cnt=num;

    while(cnt>0)
    {
        int is=rand()%(N-1)+1;
        int js=rand()%(N-1)+1;
        if(mp[is][js]!='*')
        {
            mp[is][js]='*';
            cnt--;
        }
        else continue;
    }

    for(int i=1;i<=N;i++)
    {
        for(int j=1;j<=N;j++)
        {
            if(mp[i][j]!='*')
            {
                mp[i][j]=find(mp,i,j)+'0';
            }
        }
    }
}

bool rep(int num,char mp[][N+5],int x,int y)
{
    int ji=0;
    if(mp[x][y]=='*')
    {
        cout<<"successfully replace a boom!!!"<<endl;
        ji=1;
    }
    return ji;
}

void show(char mpc[][N+5])
{
    for(int i=1;i<=N;i++)
    {
        for(int j=1;j<=N;j++)
        {
            cout<<mpc[i][j];
        }
        cout<<endl;
    }
}

void mainoperate(int num,char mp[][N+5],char mpc[][N+5])
{
    int cnt_b=num;
    cout<<"the number of booms is "<<num<<"!!!\n";
    int grade=0;
    int ch,x,y;
    show(mpc);
    while(cnt_b>0)
    {
        cin>>ch>>x>>y;
        system("cls");
        if(ch==1)
        {
            if(rep(num,mp,x,y))
            {
                cnt_b--;
                grade+=5;
            }
            
        }
        else 
        {
            if(mp[x][y]=='*')
            {
                cout<<"it is a boom!!!"<<endl;
                cnt_b--;
            }
            else {
                grade+=mp[x][y]-'0';
            }
        }
        mpc[x][y]=mp[x][y];
        cout<<"the number of booms is "<<cnt_b<<"!!!\n";
        show(mpc);
    }
    cout<<"your grades is "<<grade<<"!!!\n";
    
}

int main()
{
    srand((unsigned int)time(NULL));
    int M=3;
    int num=rand()%(M-1)+1;
    char mp[N+5][N+5], mpc[N+5][N+5];

    for(int i=1;i<=N;i++)
    {
        for(int j=1;j<=N;j++)
        {
            mp[i][j]='0';
            mpc[i][j]='#';
        }
    }
    
    create(num,mp);

    mainoperate(num,mp,mpc);

    cout<<"game is over"<<endl;

    system("pause");
    return 0;
}