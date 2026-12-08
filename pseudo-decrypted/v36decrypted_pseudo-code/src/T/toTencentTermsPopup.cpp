//
// Group: toTencentTermsPopup
// Total functions: 2
//

//----- (00000000003A7644) ----------------------------------------------------
void __fastcall `non-virtual thunk to'TencentTermsPopup::buttonClicked(__int64 a1, __int64 a2)
{
  TencentTermsPopup::buttonClicked(a1 - 96, a2);
}

//----- (0000000000467694) ----------------------------------------------------
void __fastcall `non-virtual thunk to'TencentTermsPopup::onTextLinkHit(__int64 a1, int a2)
{
  if ( (a2 - 1) <= 2 )
    TencentLoginState::openLocaleTermsUrl(
      *(a1 + 8),
      *(&switch_table__ZThn336_N17TencentTermsPopup13onTextLinkHitEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5810 + a2 - 1));
}
// D336E8: using guessed type _UNKNOWN *switch_table__ZThn336_N17TencentTermsPopup13onTextLinkHitEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5810;
