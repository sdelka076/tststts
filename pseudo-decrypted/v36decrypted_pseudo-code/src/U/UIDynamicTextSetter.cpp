//
// Group: UIDynamicTextSetter
// Total functions: 2
//

//----- (00000000002C579C) ----------------------------------------------------
void __fastcall UIDynamicTextSetter::setTextTo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x1

  v4 = (*(**(a1 + 8) + 16LL))(*(a1 + 8));
  TextField::setText(a3, v4);
}

//----- (00000000009E86D4) ----------------------------------------------------
_QWORD *__fastcall UIDynamicTextSetter::~UIDynamicTextSetter(_QWORD *result)
{
  *result = off_D610D0;
  result[1] = 0;
  return result;
}
// D610D0: using guessed type void (__fastcall *off_D610D0[2])(UIDynamicTextSetter *__hidden this);
