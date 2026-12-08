//
// Group: copyEnumRange
// Total functions: 1
//

//----- (000000000085C5D0) ----------------------------------------------------
bool __fastcall copyEnumRange(__int64 a1, unsigned int a2, int a3, unsigned int a4)
{
  __int64 v5; // x0
  char v8; // w21
  int *v9; // x19
  unsigned int v10; // w2
  __int64 v11; // x0
  _QWORD *v12; // x22
  int DataBlock; // w0

  v5 = *a1;
  if ( *(v5 + 36) == a4 )
    return 1;
  v8 = a2;
  v9 = (a1 + 8);
  v10 = a3 - (*(a1 + 12) != 0);
  if ( v10 == a2 )
  {
    if ( *v9 <= 0 )
    {
      if ( a2 < 0x110000 )
      {
        v11 = *(v5 + 72);
        if ( v11 && (v12 = (v11 + 144128), !*(v11 + 144172)) )
        {
          DataBlock = getDataBlock(v11, a2, 1);
          if ( DataBlock < 0 )
            *v9 = 7;
          else
            *(*v12 + 4LL * (DataBlock + (v8 & 0x1F))) = a4;
        }
        else
        {
          *v9 = 30;
        }
      }
      else
      {
        *v9 = 1;
      }
    }
  }
  else
  {
    _utrie2_setRange32_58(v5, a2, v10, a4, 1, (a1 + 8));
  }
  return *v9 < 1;
}
