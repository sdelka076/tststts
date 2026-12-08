//
// Group: clamp
// Total functions: 1
//

//----- (00000000005EB6F4) ----------------------------------------------------
__int64 __fastcall clamp(int a1)
{
  int v1; // w8

  v1 = a1 & ~(a1 >> 31);
  if ( v1 >= 255 )
    return 255;
  else
    return v1;
}
