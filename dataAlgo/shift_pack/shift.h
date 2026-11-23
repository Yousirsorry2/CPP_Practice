template <typename T>
/// ez to read 
void shift(int k) {
	if (mSize <= 1) return;
	k = ((k % (int)mSize) + (int)mSize) % (int)mSize;
	if (k == 0) return;

	node* first = mHeader->next;
	node* last  = mHeader->prev;
	first->prev = last;          // ตัด header ออก
	last->next  = first;

	node* index = first;
	for (int i = 0; i < k; i++) index = index->next;

	node* index_end = index->prev;
	index_end->next = mHeader;   // เสียบ header กลับ
	mHeader->prev   = index_end;
	mHeader->next   = index;
	index->prev     = mHeader;
}










////////////// MY CODE ////////////////
// Pass = 100 %

// void shift(int k) {
// 	// TODO: Add your code here
// 	if (mSize > 0) {
//     k = ((k % (int)mSize) + (int)mSize) % (int)mSize;
// 	}
// 	node* start = mHeader->next;
// 	start->prev = mHeader->prev;
// 	mHeader->prev->next = mHeader->next ;
// 	node* index = mHeader->next;
// 	for(int i = 0 ; i < k ;i++){
// 		index = index->next;
// 	}
// 	node* index_end = index->prev ;
// 	index_end->next = mHeader ;
// 	mHeader->prev = index_end ;
// 	mHeader->next = index ;
// 	index->prev = mHeader ;



// }
