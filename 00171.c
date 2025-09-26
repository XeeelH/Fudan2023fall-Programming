#include <stdio.h>
#include <stdlib.h>

struct node{
	int index;
	int coefficient;
	struct node *next;
};

struct node *read(){
	struct node *head,*w,*p,*u,*h;
	int n;
	h=(struct node *)calloc(1,sizeof(struct node));
	h->next=NULL;
	head=h;
	scanf("%d",&n);
	while(n!=-1){
		int coef;
		scanf("%d",&coef);
		if(coef){
			p=(struct node *)calloc(1,sizeof(struct node));
		    p->index=n;
		    p->coefficient=coef;
		    w=h;
		    u=h->next;
		    h=p;
		    w->next=p;
		    p->next=u;
		}
		scanf("%d",&n);
	}
	return head;
}

struct node *add(struct node *p1,struct node *p2){
	struct node *head,*p,*w,*h,*u,*k,*m;
	head=p1;
	m=head->next;
	for(w=p2->next;w!=NULL;){
		for(k=p=m;p!=NULL;){
			if(p->index>w->index){
				h=p->next;
				if(h!=NULL&&h->index>=w->index){
					k=p;
					p=p->next;
				}
				else if(h!=NULL&&h->index<w->index||h==NULL){
				    if(w->coefficient){
					    u=w;
					    u->next=p->next;
					    p->next=u;
					    w=w->next;
					    k=u;
					    p=u->next;
					}
				}
			}
			else if(p->index==w->index){
				p->coefficient=p->coefficient+w->coefficient;
				if(p->coefficient){
					p=p->next;
				    w=w->next;
				}
				else{
					k->next=p->next;
					p=p->next;
					w=w->next;
				}
			}
			else{
				u=w;
		        u->next=p;
		        m->next=u;
                k=u;
	            w=w->next;
			}
		}
	}
	return head;
}

int main(){
	struct node *s1,*s2,*p;
	s1=read();
	s2=read();
	for(p=add(s1,s2)->next;p!=NULL;p=p->next) printf("%d %d ",p->coefficient,p->index);
	return 0; 
}