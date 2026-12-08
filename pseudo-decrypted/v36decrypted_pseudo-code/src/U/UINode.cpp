//
// Group: UINode
// Total functions: 4
//

//----- (00000000002BFE90) ----------------------------------------------------
__int64 __fastcall UINode::handle(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // x22
  __int64 result; // x0

  v4 = *(a2 + 16);
  *(a2 + 16) = (*(**(a1 + 8) + 16LL))(*(a1 + 8));
  result = (*(**(a1 + 16) + 16LL))(*(a1 + 16), a2, a3);
  *(a2 + 16) = v4;
  return result;
}

//----- (0000000000440A10) ----------------------------------------------------
void __fastcall UINode::~UINode(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[1];
  *a1 = off_D37038;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  ___ZdlPv(a1);
}
// D37038: using guessed type void (__fastcall *off_D37038[2])(UINode *__hidden this);

//----- (00000000007C32DC) ----------------------------------------------------
// Alternative name is '_ZN6UINodeD1Ev'
__int64 __fastcall UINode::~UINode(_QWORD *a1)
{
  __int64 result; // x0
  _QWORD *v2; // x19

  *a1 = off_D37038;
  v2 = a1 + 1;
  result = a1[1];
  if ( result )
    result = (*(*result + 8LL))(result);
  *v2 = 0;
  v2[1] = 0;
  return result;
}
// D37038: using guessed type void (__fastcall *off_D37038[2])(UINode *__hidden this);

//----- (00000000008F4924) ----------------------------------------------------
_QWORD *__fastcall UINode::UINode(_QWORD *result, __int64 a2, __int64 a3)
{
  *result = off_D37038;
  result[1] = a2;
  result[2] = a3;
  return result;
}
// D37038: using guessed type void (__fastcall *off_D37038[2])(UINode *__hidden this);
