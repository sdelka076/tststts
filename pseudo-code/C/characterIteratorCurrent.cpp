//
// Group: characterIteratorCurrent
// Total functions: 1
//

//----- (000000000051E990) ----------------------------------------------------
__int64 __fastcall characterIteratorCurrent(_QWORD *a1)
{
  unsigned int v2; // w19

  v2 = (*(**a1 + 136LL))(*a1);
  if ( v2 != 0xFFFF )
    return v2;
  if ( (*(**a1 + 56LL))(*a1) )
    return 0xFFFF;
  return 0xFFFFFFFFLL;
}
