//
// Group: DynamicTextFieldWrapper
// Total functions: 5
//

//----- (0000000000217660) ----------------------------------------------------
// Alternative name is '_ZN23DynamicTextFieldWrapperD1Ev'
_QWORD *__fastcall DynamicTextFieldWrapper::~DynamicTextFieldWrapper(_QWORD *result)
{
  *result = 0;
  result[1] = 0xFFFFFFFFLL;
  return result;
}

//----- (0000000000228F18) ----------------------------------------------------
// Alternative name is '_ZN23DynamicTextFieldWrapperC1EP9TextField'
void __fastcall DynamicTextFieldWrapper::DynamicTextFieldWrapper(__int64 a1, __int64 a2)
{
  *a1 = a2;
  *(a1 + 8) = 0xFFFFFFFFLL;
  if ( a2 )
  {
    *(a1 + 8) = TextField::getFontSize(a2);
    *(a1 + 12) = DisplayObject::getY(a2);
  }
}

//----- (00000000003AB2D8) ----------------------------------------------------
void __fastcall DynamicTextFieldWrapper::setText(__int64 *a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x19

  v3 = *a1;
  if ( v3 )
  {
    TextField::setText(v3, a2);
    v4 = *a1;
    if ( v4 )
    {
      if ( (TextField::isMultiLine(v4) & 1) != 0 )
        MovieClipHelper::scaleMultilineTextForHeight(v4, 1);
      else
        MovieClipHelper::scaleSingleLineText(v4, 1, 1, 1);
    }
  }
}

//----- (00000000004532B8) ----------------------------------------------------
__int64 __fastcall DynamicTextFieldWrapper::setColor(__int64 result, int a2)
{
  *(*result + 64LL) = a2;
  return result;
}

//----- (00000000007CDD18) ----------------------------------------------------
void __fastcall DynamicTextFieldWrapper::setNumberText(__int64 *a1)
{
  __int64 v2; // x19
  int v3; // [xsp+0h] [xbp-30h]
  _QWORD v4[3]; // [xsp+8h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v4, "%i", v3);
  if ( *a1 )
  {
    TextField::setText(*a1, v4);
    v2 = *a1;
    if ( v2 )
    {
      if ( (TextField::isMultiLine(v2) & 1) != 0 )
        MovieClipHelper::scaleMultilineTextForHeight(v2, 1);
      else
        MovieClipHelper::scaleSingleLineText(v2, 1, 1, 1);
    }
  }
  String::~String(v4);
}
// 7CDD44: variable 'v3' is possibly undefined
