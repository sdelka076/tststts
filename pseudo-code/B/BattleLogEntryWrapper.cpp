//
// Group: BattleLogEntryWrapper
// Total functions: 2
//

//----- (0000000000276DE0) ----------------------------------------------------
// Alternative name is '_ZN21BattleLogEntryWrapperD1Ev'
void __fastcall BattleLogEntryWrapper::~BattleLogEntryWrapper(_QWORD *a1)
{
  __int64 v1; // x20
  __int64 v3; // x21
  __int64 v4; // x8
  __int64 v5; // x0
  _QWORD *v6; // x20
  void *v7; // x0

  v1 = a1[1];
  if ( *(v1 + 12) >= 1 )
  {
    v3 = 0;
    do
    {
      v5 = *(*v1 + 8 * v3);
      if ( v5 )
      {
        BattleLogEntry::destruct(v5);
        v4 = *a1[1];
        v6 = *(v4 + 8 * v3);
        if ( v6 )
        {
          String::~String((v6 + 16));
          v7 = v6[12];
          if ( v7 )
            ___ZdaPv(v7);
          ___ZdlPv(v6);
          v4 = *a1[1];
        }
        *(v4 + 8 * v3) = 0;
        v1 = a1[1];
      }
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
  }
  if ( v1 )
  {
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
  }
  *a1 = 0;
  a1[1] = 0;
}

//----- (000000000069E778) ----------------------------------------------------
__int64 __fastcall BattleLogEntryWrapper::getEntryByBattleUUId(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // x9
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 result; // x0

  v3 = *(a1 + 8);
  if ( !v3 )
    return 0;
  v4 = *(v3 + 3);
  if ( v4 < 1 )
    return 0;
  v5 = *v3;
  v6 = 0;
  while ( 1 )
  {
    result = *(v5 + 8 * v6);
    if ( *(result + 48) == a2 && *(result + 56) == a3 )
      break;
    if ( ++v6 >= v4 )
      return 0;
  }
  return result;
}
