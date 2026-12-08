//
// Group: toBrawlerSuggestionStreamItem
// Total functions: 1
//

//----- (0000000000559D30) ----------------------------------------------------
void __fastcall `non-virtual thunk to'BrawlerSuggestionStreamItem::buttonClicked(__int64 a1)
{
  __int64 v1; // x19
  __int64 Instance; // x20
  _QWORD *v3; // x0
  unsigned int v4; // w1
  __int64 v5; // x19

  v1 = *(a1 + 8);
  if ( v1 )
  {
    if ( (BrawlerSuggestionPopup::isSuggestionValidToMe(*(a1 + 8)) & 1) != 0 )
    {
      Instance = GUI::getInstance();
      v3 = ___Znwm(0x180u);
      v4 = *(v1 + 76);
      v5 = v3;
      BrawlerSuggestionPopup::BrawlerSuggestionPopup(v3, v4);
      GUI::showPopup(Instance, v5, 1, 0, 1);
    }
  }
}
