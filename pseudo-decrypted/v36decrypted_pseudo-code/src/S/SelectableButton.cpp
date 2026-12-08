//
// Group: SelectableButton
// Total functions: 9
//

//----- (000000000025A6B4) ----------------------------------------------------
// Alternative name is '_ZN16SelectableButtonC1Ev'
__int64 __fastcall SelectableButton::SelectableButton(__int64 a1)
{
  __int64 result; // x0

  result = CustomButton::CustomButton(a1);
  *(a1 + 211) = 0;
  *a1 = off_D64458;
  *(a1 + 216) = 0;
  return result;
}
// D64458: using guessed type void (__fastcall *off_D64458[2])(SelectableButton *__hidden this);

//----- (000000000039E25C) ----------------------------------------------------
__int64 __fastcall SelectableButton::updateMovieClip(__int64 a1)
{
  __int64 result; // x0
  char *v3; // x1

  result = *(a1 + 96);
  if ( result )
  {
    if ( *(a1 + 211) )
      v3 = "active";
    else
      v3 = "inactive";
    return MovieClip::gotoAndStop(result, v3);
  }
  return result;
}

//----- (00000000003F6980) ----------------------------------------------------
// Alternative name is '_ZN16SelectableButtonD1Ev'
double __fastcall SelectableButton::~SelectableButton(__int64 a1)
{
  *(a1 + 211) = 0;
  *a1 = off_D64458;
  *(a1 + 216) = 0;
  return CustomButton::~CustomButton(a1);
}
// D64458: using guessed type void (__fastcall *off_D64458[2])(SelectableButton *__hidden this);

//----- (000000000060597C) ----------------------------------------------------
_QWORD *__fastcall SelectableButton::buttonPressed(_QWORD *a1)
{
  _QWORD *result; // x0

  result = a1[27];
  if ( !result )
    return (*(*a1 + 368LL))(a1, a1, *(a1 + 211) == 0);
  if ( !*(a1 + 211) )
    return SelectableButtonList::buttonSelected(result, a1);
  return result;
}

//----- (0000000000613E08) ----------------------------------------------------
// Alternative name is '_ZN16SelectableButtonC1EP20SelectableButtonList'
void __fastcall SelectableButton::SelectableButton(__int64 a1, __int64 a2)
{
  CustomButton::CustomButton(a1);
  *(a1 + 211) = 0;
  *a1 = off_D64458;
  *(a1 + 216) = 0;
  if ( a2 )
  {
    *(a1 + 216) = a2;
    SelectableButtonList::addButton(a2, a1);
  }
}
// D64458: using guessed type void (__fastcall *off_D64458[2])(SelectableButton *__hidden this);

//----- (00000000006C21D8) ----------------------------------------------------
void __fastcall SelectableButton::~SelectableButton(_BYTE *a1)
{
  a1[211] = 0;
  *a1 = off_D64458;
  *(a1 + 27) = 0;
  CustomButton::~CustomButton(a1);
  ___ZdlPv(a1);
}
// D64458: using guessed type void (__fastcall *off_D64458[2])(SelectableButton *__hidden this);

//----- (0000000000713420) ----------------------------------------------------
__int64 __fastcall SelectableButton::setMovieClip(__int64 a1, __int64 a2, char a3)
{
  CustomButton::setMovieClip(a1, a2, a3 & 1);
  return (*(*a1 + 384LL))(a1);
}

//----- (0000000000931F24) ----------------------------------------------------
__int64 __fastcall SelectableButton::setSelected(__int64 result, char a2)
{
  __int64 v2; // x9

  if ( *(result + 211) != (a2 & 1) )
  {
    v2 = *result;
    *(result + 211) = a2 & 1;
    return (*(v2 + 384))();
  }
  return result;
}

//----- (00000000009A7BCC) ----------------------------------------------------
__int64 __fastcall SelectableButton::isSelected(__int64 a1)
{
  return *(a1 + 211);
}
