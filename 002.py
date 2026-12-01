from nt import system
import random

N : int =5
M : int =3
num=random.randint(1,M)
mp:list=[['0' for _ in range(0,N)] for _ in range(0,N)]
mpc:list=[['#' for _ in range(0,N)] for _ in range(0,N)]


def find(mp:list,i:int,j:int):
    dx:list=[0,0,1,1,1,-1,-1,-1]
    dy:list=[1,-1,1,-1,0,1,-1,0]
    cnt=0
    for k in range(0,8):
        ix=i+dx[k]
        iy=j+dy[k]
        if ix>=0 and iy>=0 and ix<N and iy<N:
            if mp[ix][iy]=='*':
                cnt+=1
    return cnt

def create(num:int,mp:list):
    cnt=num
    while cnt>0 :
        it=random.randint(0,N-1)
        jt=random.randint(0,N-1)
        
        if mp[it][jt]!='*':
            mp[it][jt]='*'
            cnt-=1

    for i in range(0,N):
        for j in range(0,N):
            if mp[i][j]!='*':
                mp[i][j]=str(find(mp,i,j))

def rep(num:int,mp:list,x:int,y:int):
    ji=0
    if mp[x][y]=='*':
        print("successfully replace a boom!!!")
        ji=1
    return ji

def show(mpc:list):
    for i in range(0,N):
        for j in range(0,N):
            print(mpc[i][j],end=" ")
        print("")
    
def mainoperate(num:int,mp:list,mpc:list):
    cnt_b=num
    print(f"the number of booms is {num}!!!")
    grade=0
    show(mpc)
    while cnt_b>0:
        ch,x,y=map(int,input().split())
        system("cls")
        if ch==1:
            if(rep(num,mp,x,y)):
                cnt_b-=1
                grade+=5
        else:
            if mp[x][y]=='*':
                print("it is a boom!!!")
            else:
                grade+=int(mp[x][y])
        mpc[x][y]=mp[x][y]
        print(f"the number of booms is {cnt_b}!!!")
        show(mpc)
    print(f"your grades is {grade}!!!")


create(num,mp)

mainoperate(num,mp,mpc)

print("game is over")
system("pause")