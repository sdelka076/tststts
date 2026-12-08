//
// Group: XzCheck_Init
// Total functions: 1
//

//----- (000000000048CD70) ----------------------------------------------------
void __fastcall _XzCheck_Init(__int64 a1, int a2)
{
  *a1 = a2;
  switch ( a2 )
  {
    case 10:
      _Sha256_Init(a1 + 16);
      break;
    case 4:
      *(a1 + 8) = -1;
      break;
    case 1:
      *(a1 + 4) = -1;
      break;
  }
}
