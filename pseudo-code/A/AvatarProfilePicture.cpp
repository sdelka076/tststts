//
// Group: AvatarProfilePicture
// Total functions: 8
//

//----- (0000000000492A94) ----------------------------------------------------
void __fastcall AvatarProfilePicture::startProfilePictureLoading(__int64 a1)
{
  int *started; // x0
  _BYTE v3[16]; // [xsp+8h] [xbp-48h] BYREF
  int v4[4]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v5; // [xsp+28h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 136) )
  {
    *(a1 + 136) = 1;
    FriendsManager::startProfilePictureDownload(FriendsManager::sm_pInstance, *(a1 + 80), v4);
    String::operator=((a1 + 88), v4);
    String::~String(v4);
    if ( *(a1 + 88) )
    {
      String::String(v3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_999);
    }
    else
    {
      started = FriendsManager::startSCIDProfileImageLoading(FriendsManager::sm_pInstance, *(a1 + 80));
      String::String(v3, started);
    }
    String::operator=(a1 + 104, v3);
    String::~String(v3);
  }
}
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;

//----- (0000000000565554) ----------------------------------------------------
void __fastcall AvatarProfilePicture::~AvatarProfilePicture(void *a1)
{
  AvatarProfilePicture::~AvatarProfilePicture(a1);
  ___ZdlPv(a1);
}

//----- (00000000005D5224) ----------------------------------------------------
__int64 __fastcall AvatarProfilePicture::getID(__int64 a1)
{
  return *(a1 + 80);
}

//----- (000000000065C298) ----------------------------------------------------
// Alternative name is '_ZN20AvatarProfilePictureD1Ev'
double __fastcall AvatarProfilePicture::~AvatarProfilePicture(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 80);
  *a1 = off_D59C28;
  if ( v2 )
    ___ZdlPv(v2);
  *(a1 + 80) = 0;
  Shape::destructOriginal(a1);
  *(a1 + 80) = 0;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  String::operator=(a1 + 88, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_999);
  v3 = String::operator=(a1 + 104, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_999);
  String::~String(v3);
  String::~String(a1 + 88);
  return Shape::~Shape(a1);
}
// D59C28: using guessed type void (__fastcall *off_D59C28[2])(AvatarProfilePicture *__hidden this);

//----- (00000000006724B4) ----------------------------------------------------
// Alternative name is '_ZN20AvatarProfilePictureC1EPK9LogicLongP13DisplayObject'
_QWORD *__fastcall AvatarProfilePicture::AvatarProfilePicture(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *result; // x0

  Shape::Shape(a1, 1, 1);
  *a1 = off_D59C28;
  String::String((a1 + 88));
  String::String((a1 + 104));
  *(a1 + 80) = 0;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  String::operator=(a1 + 88, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_999);
  String::operator=(a1 + 104, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_999);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  result = LogicLong::clone(a2);
  *(a1 + 80) = result;
  *(a1 + 128) = a3;
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D59C28: using guessed type void (__fastcall *off_D59C28[2])(AvatarProfilePicture *__hidden this);

//----- (00000000006EC544) ----------------------------------------------------
__int64 __fastcall AvatarProfilePicture::updateTexture(__int64 a1, __int64 a2, char a3)
{
  __int64 *ExistingAvatarImageById; // x0
  __int64 v5; // x0
  _QWORD *v6; // x0
  __int64 v7; // x20
  __int128 v8; // kr00_16
  __int64 result; // x0
  __int64 v10; // [xsp+0h] [xbp-70h] BYREF
  __int64 v11; // [xsp+8h] [xbp-68h] BYREF
  float v12; // [xsp+10h] [xbp-60h]
  float v13; // [xsp+14h] [xbp-5Ch]
  __int128 v14; // [xsp+18h] [xbp-58h] BYREF
  __int64 v15; // [xsp+28h] [xbp-48h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v10 = 0;
  if ( (a3 & 1) == 0 || !*(a1 + 137) )
    goto LABEL_18;
  if ( *(a1 + 88) )
  {
    ImageSet::get(a2, a1 + 88, &v14, &v10);
    if ( !v10 )
      goto LABEL_18;
    goto LABEL_9;
  }
  ExistingAvatarImageById = GameSCIDManager::getExistingAvatarImageById(GameSCIDManager::sm_pInstance, a1 + 104);
  if ( ExistingAvatarImageById )
  {
    v10 = *ExistingAvatarImageById;
    GameSCIDAvatarImage::getUVs(ExistingAvatarImageById, &v14);
  }
  if ( v10 )
  {
LABEL_9:
    if ( *(a1 + 128) )
    {
      Rect::Rect(&v11);
      DisplayObject::getBounds(*(a1 + 128), 0, &v11, 0);
      v5 = *(a1 + 72);
      *(a1 + 120) = v5;
      ShapeDrawBitmapCommand::setXY(v5, 0, *&v11, *(&v11 + 1));
      ShapeDrawBitmapCommand::setXY(*(a1 + 120), 1, v12, *(&v11 + 1));
      ShapeDrawBitmapCommand::setXY(*(a1 + 120), 2, *&v11, v13);
      ShapeDrawBitmapCommand::setXY(*(a1 + 120), 3, v12, v13);
      v6 = *(a1 + 128);
      v7 = v6[6];
      if ( v7 )
      {
        if ( ((*(*v7 + 120LL))(v6[6]) & 1) != 0 )
          MovieClip::changeTimelineChild(v7, *(a1 + 128), a1);
        v6 = *(a1 + 128);
      }
      if ( v6 )
        (*(*v6 + 8LL))(v6);
      *(a1 + 128) = 0;
      Rect::~Rect(&v11);
    }
    v8 = v14;
    ShapeDrawBitmapCommand::setUV(*(a1 + 120), 0, *&v14, *(&v14 + 1));
    ShapeDrawBitmapCommand::setUV(*(a1 + 120), 1, *(&v8 + 2), *(&v8 + 1));
    ShapeDrawBitmapCommand::setUV(*(a1 + 120), 2, *&v8, *(&v8 + 3));
    ShapeDrawBitmapCommand::setUV(*(a1 + 120), 3, *(&v8 + 2), *(&v8 + 3));
  }
LABEL_18:
  result = *(a1 + 120);
  if ( result )
    return ShapeDrawBitmapCommand::setTexture(result, v10);
  return result;
}
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (000000000071180C) ----------------------------------------------------
void __fastcall AvatarProfilePicture::update(__int64 a1, __int64 a2, char a3)
{
  _QWORD *ExistingAvatarImageById; // x0
  _BOOL4 v7; // w8
  __int64 v8; // x0
  __int64 v9; // x19
  int v10; // t1

  AvatarProfilePicture::updateTexture(a1, a2, a3 & 1);
  if ( (a3 & 1) != 0 )
  {
    if ( !*(a1 + 137) )
    {
      if ( !*(a1 + 136) )
      {
        AvatarProfilePicture::startProfilePictureLoading(a1);
        if ( !*(a1 + 136) )
          goto LABEL_14;
      }
      if ( *(a1 + 88) && Path::exists(a1 + 88) )
        *(a1 + 137) = 1;
      if ( *(a1 + 104)
        && (ExistingAvatarImageById = GameSCIDManager::getExistingAvatarImageById(
                                        GameSCIDManager::sm_pInstance,
                                        a1 + 104)) != 0 )
      {
        v7 = *ExistingAvatarImageById != 0;
        *(a1 + 137) = v7;
        if ( !v7 )
          return;
      }
      else
      {
LABEL_14:
        if ( !*(a1 + 137) )
          return;
      }
    }
    v10 = *(a1 + 88);
    v9 = a1 + 88;
    if ( v10 )
      ImageSet::add(a2, v9);
  }
  else
  {
    v8 = *(a1 + 120);
    if ( v8 )
      ShapeDrawBitmapCommand::setTexture(v8, 0);
  }
}
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000008F789C) ----------------------------------------------------
_QWORD *__fastcall AvatarProfilePicture::replaceProfilePicture(__int64 a1, __int64 a2)
{
  _QWORD *result; // x0
  __int64 v4; // x21

  result = *(a1 + 128);
  v4 = result[6];
  if ( v4 )
  {
    if ( ((*(*v4 + 120LL))(result[6]) & 1) != 0 )
      MovieClip::changeTimelineChild(v4, *(a1 + 128), a2);
    result = *(a1 + 128);
  }
  if ( result )
    result = (*(*result + 8LL))(result);
  *(a1 + 128) = 0;
  return result;
}
