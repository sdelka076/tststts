//
// Group: PlayerScoreItem
// Total functions: 3
//

//----- (000000000023C9B4) ----------------------------------------------------
void __fastcall PlayerScoreItem::destruct(__int64 a1)
{
  void *v1; // x20

  v1 = *(a1 + 16);
  if ( v1 )
  {
    String::~String(*(a1 + 16));
    ___ZdlPv(v1);
  }
  *(a1 + 28) = 0;
  *(a1 + 32) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 0;
  *(a1 + 24) = 0;
}

//----- (00000000005409C4) ----------------------------------------------------
// Alternative name is '_ZN15PlayerScoreItemC1Ev'
__int64 __fastcall PlayerScoreItem::PlayerScoreItem(__int64 result)
{
  *(result + 28) = 0;
  *(result + 32) = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  *result = 0;
  *(result + 24) = 0;
  return result;
}

//----- (00000000008F9F30) ----------------------------------------------------
// Alternative name is '_ZN15PlayerScoreItemC1EiiP6Stringb'
__int64 __fastcall PlayerScoreItem::PlayerScoreItem(__int64 result, int a2, int a3, __int64 a4, char a5)
{
  *(result + 28) = 0;
  *(result + 32) = 0;
  *result = a2;
  *(result + 4) = a3;
  *(result + 8) = 0;
  *(result + 16) = a4;
  *(result + 24) = a5 & 1;
  return result;
}
