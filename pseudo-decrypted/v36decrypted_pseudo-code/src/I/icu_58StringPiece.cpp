//
// Group: icu_58StringPiece
// Total functions: 4
//

//----- (0000000000595B10) ----------------------------------------------------
size_t __fastcall icu_58::StringPiece::set(__int64 a1, char *a2)
{
  size_t result; // x0

  *a1 = a2;
  if ( a2 )
    result = __strlen(a2);
  else
    result = 0;
  *(a1 + 8) = result;
  return result;
}

//----- (00000000005FB474) ----------------------------------------------------
// Alternative name is '_ZN6icu_5811StringPieceC1ERKS0_ii'
__int64 __fastcall icu_58::StringPiece::StringPiece(__int64 result, __int64 *a2, int a3, int a4)
{
  int v4; // w8
  int v5; // w9
  __int64 v6; // x10

  if ( (a3 & 0x80000000) == 0 )
  {
    v4 = *(a2 + 2);
    if ( v4 >= a3 )
      v4 = a3;
    if ( (a4 & 0x80000000) == 0 )
      goto LABEL_5;
LABEL_8:
    v5 = 0;
    goto LABEL_9;
  }
  v4 = 0;
  if ( a4 < 0 )
    goto LABEL_8;
LABEL_5:
  v5 = *(a2 + 2) - v4;
  if ( v5 >= a4 )
    v5 = a4;
LABEL_9:
  v6 = *a2;
  *(result + 8) = v5;
  *result = v6 + v4;
  return result;
}

//----- (0000000000643160) ----------------------------------------------------
// Alternative name is '_ZN6icu_5811StringPieceC1EPKc'
size_t __fastcall icu_58::StringPiece::StringPiece(__int64 a1, char *a2)
{
  size_t result; // x0

  *a1 = a2;
  if ( a2 )
    result = __strlen(a2);
  else
    result = 0;
  *(a1 + 8) = result;
  return result;
}

//----- (000000000093F060) ----------------------------------------------------
// Alternative name is '_ZN6icu_5811StringPieceC1ERKS0_i'
__int64 __fastcall icu_58::StringPiece::StringPiece(__int64 result, __int64 a2, int a3)
{
  int v3; // w8
  int v4; // w10

  v3 = *(a2 + 8);
  if ( v3 >= a3 )
    v4 = a3;
  else
    v4 = *(a2 + 8);
  if ( a3 < 0 )
    v4 = 0;
  *result = *a2 + v4;
  *(result + 8) = v3 - v4;
  return result;
}
