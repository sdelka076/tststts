//
// Group: ft_raccess_sort_ref_by_id
// Total functions: 1
//

//----- (0000000000A8A0C0) ----------------------------------------------------
int __fastcall _ft_raccess_sort_ref_by_id(FT_RFork_Ref *a, FT_RFork_Ref *b)
{
  int res_id; // w8
  int v3; // w9
  bool v4; // cc
  _BOOL4 v5; // w8

  res_id = a->res_id;
  v3 = b->res_id;
  v4 = res_id < v3;
  v5 = res_id > v3;
  if ( v4 )
    return -1;
  else
    return v5;
}
