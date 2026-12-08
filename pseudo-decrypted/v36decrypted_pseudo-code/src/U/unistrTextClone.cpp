//
// Group: unistrTextClone
// Total functions: 1
//

//----- (0000000000945028) ----------------------------------------------------
_OWORD *__fastcall unistrTextClone(__int64 a1, unsigned __int64 a2, unsigned __int8 a3, int *a4)
{
  int v4; // w22
  _OWORD *v7; // x19
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x21
  int v11; // w8

  v4 = a3;
  v7 = shallowTextClone(a1, a2, a4);
  if ( v4 && *a4 <= 0 )
  {
    v8 = *(a2 + 72);
    v9 = icu_58::UMemory::operator new(0x40u);
    v10 = v9;
    if ( v9 )
      icu_58::UnicodeString::UnicodeString(v9, v8);
    v11 = *(v7 + 2);
    *(v7 + 9) = v10;
    *(v7 + 2) = v11 | 0x28;
  }
  return v7;
}
