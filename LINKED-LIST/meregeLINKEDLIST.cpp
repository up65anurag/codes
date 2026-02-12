//we have to write the logic of the code
// we have the recursive logic for that 
node* merge(node* head1,node* head2){
// base case 
if(head1==NULL || head2==NULL){
    return head1==NULL?hed2:head1;
}
    // case 1
    if(head1->val<=head2->val){
        head1->next=merge(head1->next,head2);
        return head1;
    }
    else{
    //    case 2
        head2->next=merge(head1,head2->next);
        return head2;
    }
}