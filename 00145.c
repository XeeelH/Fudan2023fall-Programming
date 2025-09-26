#include <stdio.h>

int main(){
	int i,j,k=0,t=0,y1[2][102]={{0},{0}},y2[2][102]={{0},{0}},y[2][102]={{0},{0}};
	for(j=0;;j++){
		scanf("%d",&y1[0][j]);
		if(y1[0][j]==-1) break;
		scanf("%d",&y1[1][j]);
	}
	for(j=0;;j++){
		scanf("%d",&y2[0][j]);
		if(y2[0][j]==-1) break;
		scanf("%d",&y2[1][j]);
	}
	for(i=0,j=0;;){
	    if(y1[0][i]==y2[0][j]){
	    	y[0][k]=y1[0][i];
	    	y[1][k]=y1[1][i]+y2[1][j];
	    	i++;
	    	j++;
	    	k++;
		}
		else if(y1[0][i]>y2[0][j]){
			y[0][k]=y1[0][i];
			y[1][k]=y1[1][i];
			i++;
			k++;
		}
		else if(y1[0][i]<y2[0][j]){
			y[0][k]=y2[0][j];
			y[1][k]=y2[1][j];
			j++;
			k++;
		}
		if(y[0][k-1]==-1) break;	
	}
    for(i=0,j=0; ;j++){
    	if(y[0][j]==-1) break;
		if(y[1][j]==0) i++;
		}
	if(k==2){
		if(i==k-1){
		    printf("%d",y[1][k-2]);
	    }
	    else{
		    for(j=0; ;j++){
			    if(y[0][j]==-1) break;
			    else if(y[0][j]==0){
				    printf("%+.d",y[1][j]);
			    }
			    else if(y[1][j]==0){
				    printf("");
			    }
			    else if(j==0){
				   	if(y[1][j]==1){
			 	        printf("x^%d",y[0][j]);
			        }
			        else if(y[1][j]==-1){
				        printf("-x^%d",y[0][j]);
			        }
				    else{
				        printf("%dx^%d",y[1][j],y[0][j]);
				    }
			    }
			    else{
				    if(y[1][j]==1){
			 	        printf("+x^%d",y[0][j]);
			        }
			        else if(y[1][j]==-1){
				        printf("-x^%d",y[0][j]);
			        }
				    else{
				        printf("%+.dx^%d",y[1][j],y[0][j]);
				    }
			    }
		    }
	    }
	}
	if(k>2){
	    if(i==k-2){
		    printf("%d",y[1][k-2]);
	    }
	    else{
		    for(j=0; ;j++){
			    if(y[0][j]==-1) break;
			    else if(y[0][j]==0){
				    printf("%+.d",y[1][j]);
			    }
			    else if(y[1][j]==0){
				    printf("");
			    }
			    else if(j==0){
				   	if(y[1][j]==1){
			 	        printf("x^%d",y[0][j]);
			        }
			        else if(y[1][j]==-1){
				        printf("-x^%d",y[0][j]);
			        }
				    else{
				        printf("%dx^%d",y[1][j],y[0][j]);
				    }
			    }
			    else{
				    if(y[1][j]==1){
			 	        printf("+x^%d",y[0][j]);
			        }
			        else if(y[1][j]==-1){
				        printf("-x^%d",y[0][j]);
			        }
				    else{
				        printf("%+.dx^%d",y[1][j],y[0][j]);
				    }
			    }
		    }
	    }
	}
	return 0;
}
