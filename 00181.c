#include <stdio.h>
#include <stdlib.h>

struct intNode{
	int value;
	struct intNode *next;
};

struct intNode *read(int n){
	struct intNode *p,*w,*u,*h,*head;
	h=(struct intNode *)calloc(1,sizeof(struct intNode));
	h->next=NULL;
	head=h;
	for(;n;n--){
		p=(struct intNode *)calloc(1,sizeof(struct intNode));
		scanf("%d",&p->value);
		w=h;
		u=h->next;
		h=p;
		w->next=p;
		p->next=u;
	}
	return head;
}

struct intNode *sum(struct intNode *s1,struct intNode *s2){
	struct intNode *p,*w,*u,*h;
    for(p=s1->next,u=s1,w=s2->next;w!=NULL&&p!=NULL;){
    		if(w->value==p->value){
    			w=w->next;
    			u=u->next;
    			if(p->next!=NULL){
    				p=p->next;
				}
			}
			else if(w->value<p->value){
				h=w;
				w=w->next;
				u->next=h;
				h->next=p;
				u=h;
			}
			else{
				u=p;
				p=p->next;
				if(p==NULL){
		            p=w;
		            u->next=p;
					break;
				}
				else continue;
			}
	}
	return s1->next;
}

struct intNode *differ(struct intNode *s1,struct intNode *s2){
	struct intNode *p,*w,*u;
	for(u=s1,p=s1->next,w=s2->next;w!=NULL&&p!=NULL;){
		if(w->value==p->value){
		    w=w->next;
		    p=p->next;
		    u->next=p;
		}
		else if(w->value<p->value){
			w=w->next;
		}
		else{
			u=p;
			p=p->next;
		}
	}
	return s1->next;
}

struct intNode *intersection(struct intNode *s1,struct intNode *s2){
	struct intNode *p,*w,*u;
	for(u=s1,p=s1->next,w=s2->next;w!=NULL&&p!=NULL;){
		if(w->value==p->value){
		    w=w->next;
		    u=p;
		    p=p->next;
		}
		else if(w->value<p->value){
			w=w->next;
		}
		else{
			p=p->next;
			u->next=p;
		}
	}
	return s1->next;
}

int main(){
    int n1,n2,i;
    struct intNode *sums1,*differs1,*intersections1,*s11,*s21,*s12,*s22,*s13,*s23,*p,*k,*h;
    scanf("%d%d",&n1,&n2);
    s11=read(n1);
    s21=read(n2);
	h=(struct intNode *)calloc(1,sizeof(struct intNode));
	h->next=NULL;
	s12=h;
	for(i=n1,k=s11->next;i;i--){
		p=(struct intNode *)calloc(1,sizeof(struct intNode));
		h->next=p;
		p->value=k->value;
	    p->next=NULL;
	    h=p;
	    k=k->next;
	}
	h=(struct intNode *)calloc(1,sizeof(struct intNode));
	h->next=NULL;
	s13=h;
	for(i=n1,k=s11->next;i;i--){
		p=(struct intNode *)calloc(1,sizeof(struct intNode));
		h->next=p;
		p->value=k->value;
	    p->next=NULL;
	    h=p;
	    k=k->next;
	}
	h=(struct intNode *)calloc(1,sizeof(struct intNode));
	h->next=NULL;
	s22=h;
	for(i=n2,k=s21->next;i;i--){
		p=(struct intNode *)calloc(1,sizeof(struct intNode));
		h->next=p;
		p->value=k->value;
	    p->next=NULL;
	    h=p;
	    k=k->next;
	}
	h=(struct intNode *)calloc(1,sizeof(struct intNode));
	h->next=NULL;
	s23=h;
	for(i=n2,k=s21->next;i;i--){
		p=(struct intNode *)calloc(1,sizeof(struct intNode));
		h->next=p;
		p->value=k->value;
	    p->next=NULL;
	    h=p;
	    k=k->next;
	}
    sums1=sum(s11,s21);
    while(sums1!=NULL){
    	printf("%d ",sums1->value);
    	sums1=sums1->next;
	}
	printf("\n");
	differs1=differ(s12,s22);
	if(differs1==NULL) printf("Empty");
	else{
		while(differs1!=NULL){
    	    printf("%d ",differs1->value);
    	    differs1=differs1->next;
	    }
	}
	printf("\n");
	intersections1=intersection(s13,s23);
	if(intersections1==NULL) printf("Empty");
	else{
		while(intersections1!=NULL){
    	    printf("%d ",intersections1->value);
    	    intersections1=intersections1->next;
	    }
	}
	return 0;
}