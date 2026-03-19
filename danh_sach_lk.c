#include<stdio.h>
#include<malloc.h>
typedef struct{
    char ten[50];
    int tuoi , lop;
}sinh_vien;
typedef struct{
    sinh_vien node;
    node_sv *next;
}node_sv;
typedef struct node_sv node;
typedef struct {
    node *head, *tail;
}list;
void init_list(list *l){
    l->head=l->tail=NULL;
}
node *creat_node(){
    node *p=creat_node(malloc(sizeof(node)));
    if(p==NULL){
        printf("LOi ");
        return NULL;
    }
    else{
        printf("Nhap ten :");
        gets(p->ten);
        printf("Nhap tuoi :");
        scanf("%d",&p->tuoi);
    }
}
void in_ds(list l){
    if(l.head==NULL){
        printf("Danh sach trong");
        return ;
    }

}