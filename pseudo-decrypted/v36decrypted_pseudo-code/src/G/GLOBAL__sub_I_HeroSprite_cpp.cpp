//
// Group: GLOBAL__sub_I_HeroSprite_cpp
// Total functions: 1
//

//----- (0000000000183C30) ----------------------------------------------------
__int64 _GLOBAL__sub_I_HeroSprite_cpp()
{
  String::String(&HeroSprite::CAMERA_ID_PORTRAIT_SMALL, "portrait_small");
  ____cxa_atexit(String::~String, &HeroSprite::CAMERA_ID_PORTRAIT_SMALL, &_dso_handle_const);
  String::String(&HeroSprite::CAMERA_ID_PORTRAIT_LARGE, "portrait_large");
  ____cxa_atexit(String::~String, &HeroSprite::CAMERA_ID_PORTRAIT_LARGE, &_dso_handle_const);
  String::String(&HeroSprite::EMPTY_STRING, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9595);
  return ____cxa_atexit(String::~String, &HeroSprite::EMPTY_STRING, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
