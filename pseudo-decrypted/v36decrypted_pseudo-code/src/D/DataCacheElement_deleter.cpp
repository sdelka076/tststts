//
// Group: DataCacheElement_deleter
// Total functions: 1
//

//----- (00000000007120E4) ----------------------------------------------------
void __fastcall DataCacheElement_deleter(__int64 a1)
{
  _udata_close_58(*(a1 + 8));
  _uprv_free_58(*a1);
  _uprv_free_58(a1);
}
