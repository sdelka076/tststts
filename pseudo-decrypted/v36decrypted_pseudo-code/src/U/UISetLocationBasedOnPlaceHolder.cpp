//
// Group: UISetLocationBasedOnPlaceHolder
// Total functions: 3
//

//----- (00000000002B3064) ----------------------------------------------------
void __fastcall UISetLocationBasedOnPlaceHolder::~UISetLocationBasedOnPlaceHolder(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[1];
  *a1 = off_D6E8C8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  ___ZdlPv(a1);
}
// D6E8C8: using guessed type void (__fastcall *off_D6E8C8[2])(UISetLocationBasedOnPlaceHolder *__hidden this);

//----- (000000000075F260) ----------------------------------------------------
__int64 __fastcall UISetLocationBasedOnPlaceHolder::handle(__int64 result, __int64 a2, int a3)
{
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x20
  float v7; // s8
  float v8; // s1

  if ( a3 == 1 )
  {
    v4 = (*(**(result + 8) + 16LL))(*(result + 8));
    v5 = *(a2 + 16);
    v6 = v4;
    v7 = DisplayObject::getX(v4);
    v8 = DisplayObject::getY(v6);
    return DisplayObject::setXY(v5, v7, v8);
  }
  return result;
}

//----- (000000000095D818) ----------------------------------------------------
// Alternative name is '_ZN31UISetLocationBasedOnPlaceHolderD1Ev'
__int64 __fastcall UISetLocationBasedOnPlaceHolder::~UISetLocationBasedOnPlaceHolder(_QWORD *a1)
{
  __int64 result; // x0

  result = a1[1];
  *a1 = off_D6E8C8;
  if ( result )
    result = (*(*result + 8LL))(result);
  a1[1] = 0;
  return result;
}
// D6E8C8: using guessed type void (__fastcall *off_D6E8C8[2])(UISetLocationBasedOnPlaceHolder *__hidden this);
