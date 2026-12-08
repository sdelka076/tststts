//
// Group: ResourceDataFont
// Total functions: 1
//

//----- (00000000005F3890) ----------------------------------------------------
// Alternative name is '_ZN16ResourceDataFontD1Ev'
_QWORD *__fastcall ResourceDataFont::~ResourceDataFont(_QWORD *result)
{
  __int64 v1; // x1
  __int64 *v2; // x20
  _QWORD *v3; // x19

  v1 = result[1];
  *result = &off_D7A240;
  if ( v1 )
  {
    v2 = FontManager::sm_pInstance;
    v3 = result;
    if ( !FontManager::sm_pInstance
      || (FontManager::removeFont(FontManager::sm_pInstance, v1), FontManager::removeFont(v2, v3[2]), (v1 = v3[1]) != 0) )
    {
      (*(*v1 + 8LL))(v1);
    }
    result = v3[2];
    v3[1] = 0;
    if ( result )
      result = (*(*result + 8LL))(result);
    v3[2] = 0;
  }
  return result;
}
// D7A240: using guessed type __int64 (__fastcall *off_D7A240)();
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3290: using guessed type __int64 FontManager::sm_pInstance;
