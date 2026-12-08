//
// Group: uprv_maximumPtr_58
// Total functions: 1
//

//----- (00000000008DEE0C) ----------------------------------------------------
__int64 __fastcall _uprv_maximumPtr_58(unsigned __int64 a1)
{
  if ( a1 >= 0xFFFFFFFF80000001LL )
    return -1;
  else
    return a1 + 0x7FFFFFFF;
}
