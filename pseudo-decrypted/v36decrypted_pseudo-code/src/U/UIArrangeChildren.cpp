//
// Group: UIArrangeChildren
// Total functions: 2
//

//----- (00000000003F8AF8) ----------------------------------------------------
// Alternative name is '_ZN17UIArrangeChildrenD1Ev'
__int64 __fastcall UIArrangeChildren::~UIArrangeChildren(__int64 result)
{
  *result = off_D361F0;
  *(result + 8) = 0;
  return result;
}
// D361F0: using guessed type void (__fastcall *off_D361F0[2])(UIArrangeChildren *__hidden this);

//----- (00000000007BCA28) ----------------------------------------------------
__int64 __fastcall UIArrangeChildren::handle(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 result; // x0
  __int64 v5; // x22
  int v6; // w23
  float v7; // s8
  float v8; // s10
  float v9; // s9
  _BYTE *v10; // x21

  v2 = *(a2 + 16);
  result = Sprite::getNumChildren(v2);
  if ( result >= 1 )
  {
    v5 = 0;
    v6 = 0;
    v7 = 0.0;
    v8 = 0.0;
    v9 = 0.0;
    do
    {
      v10 = *(*(v2 + 72) + 8 * v5);
      if ( v10[8] )
      {
        DisplayObject::setXY(*(*(v2 + 72) + 8 * v5), v7, v9);
        ++v6;
        v8 = fmaxf((*(*v10 + 96LL))(v10), v8);
        if ( v6 == *(a1 + 8) )
        {
          v6 = 0;
          v9 = v8 + v9;
          v7 = 0.0;
        }
        else
        {
          v7 = (*(*v10 + 88LL))(v10) + v7;
        }
      }
      ++v5;
      result = Sprite::getNumChildren(v2);
    }
    while ( v5 < result );
  }
  return result;
}
