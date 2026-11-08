//
// Group: characterIteratorMove
// Total functions: 1
//

//----- (000000000029FD20) ----------------------------------------------------
__int64 __fastcall characterIteratorMove(__int64 a1, __int64 a2, unsigned int a3)
{
  void (*v5)(void); // x8

  if ( a3 < 3 )
    return (*(**a1 + 192LL))();
  if ( a3 == 4 )
  {
    v5 = *(**a1 + 120LL);
    goto LABEL_7;
  }
  if ( a3 == 3 )
  {
    v5 = *(**a1 + 120LL);
LABEL_7:
    v5();
    return *(*a1 + 12LL);
  }
  return 0xFFFFFFFFLL;
}
