//
// Group: TestCasewithFirstSpriteMatchingstdfunctionboolSpritestdfunctionvoidSprite_12
// Total functions: 1
//

//----- (000000000070FA28) ----------------------------------------------------
__int64 __fastcall TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_12::operator()<$_12 const>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // x23
  _DWORD *v7; // x22
  __int64 v8; // x22
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v12; // [xsp+8h] [xbp-38h] BYREF
  __int64 v13; // [xsp+18h] [xbp-28h] BYREF

  if ( Sprite::getNumChildren(a2) < 1 )
    return 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = *(*(a2 + 72) + 8 * v6);
    if ( ((*(*v7 + 136LL))(v7) & 1) == 0 && !v7[15] )
      goto LABEL_4;
    v8 = *(*(a2 + 72) + 8 * v6);
    v13 = v8;
    v9 = *(a1 + 32);
    if ( !v9 )
      goto LABEL_13;
    if ( ((*(*v9 + 48LL))(v9, &v13) & 1) != 0 )
      break;
    TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_12::operator()<$_12 const>(
      a3,
      v8,
      a3);
LABEL_4:
    if ( ++v6 >= Sprite::getNumChildren(a2) )
      return 0;
  }
  v12 = v8;
  v10 = *(a1 + 80);
  if ( !v10 )
LABEL_13:
    std::__throw_bad_function_call();
  (*(*v10 + 48LL))(v10, &v12);
  return v8;
}
