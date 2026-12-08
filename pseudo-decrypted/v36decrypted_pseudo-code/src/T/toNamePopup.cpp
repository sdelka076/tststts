//
// Group: toNamePopup
// Total functions: 2
//

//----- (00000000006E3ED4) ----------------------------------------------------
void __fastcall `non-virtual thunk to'NamePopup::showWarning(__int64 a1, __int64 a2)
{
  DisplayObject::setY(*(a1 + 32), *(a1 + 40));
  TextField::setText(*(a1 + 32), a2);
  MovieClipHelper::centerMultilineText(*(a1 + 32), 0);
}

//----- (00000000006ED8E4) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'NamePopup::buttonClicked(__int64 result, __int64 a2)
{
  if ( *(result + 256) == a2 )
    return (*(**(result + 264) + 104LL))(*(result + 264));
  return result;
}
