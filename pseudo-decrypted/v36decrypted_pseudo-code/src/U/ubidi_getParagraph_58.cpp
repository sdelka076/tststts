//
// Group: ubidi_getParagraph_58
// Total functions: 1
//

//----- (0000000000447538) ----------------------------------------------------
__int64 __fastcall _ubidi_getParagraph_58(_QWORD *a1, int a2, _DWORD *a3, _DWORD *a4, _BYTE *a5, int *a6)
{
  _QWORD *v7; // x0
  int v8; // w8
  int *v9; // x8
  unsigned int v10; // w19
  int v11; // t1

  if ( !a6 || *a6 > 0 )
    return -1;
  if ( !a1 || (v7 = *a1, *a1 != a1) && (!v7 || *v7 != v7) )
  {
    v8 = 27;
LABEL_14:
    *a6 = v8;
    return -1;
  }
  if ( a2 < 0 || *(v7 + 7) <= a2 )
  {
    v8 = 1;
    goto LABEL_14;
  }
  v9 = v7[27];
  v10 = -1;
  do
  {
    v11 = *v9;
    v9 += 2;
    ++v10;
  }
  while ( v11 <= a2 );
  _ubidi_getParagraphByIndex_58(v7, v10, a3, a4, a5, a6);
  return v10;
}
