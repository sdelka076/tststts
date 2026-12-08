//
// Group: SCWObjectFactory
// Total functions: 5
//

//----- (00000000002B7150) ----------------------------------------------------
__int64 __fastcall SCWObjectFactory::createMaterial(__int64 a1)
{
  return (*(*a1 + 16LL))(a1);
}

//----- (00000000003A6A34) ----------------------------------------------------
__int64 SCWObjectFactory::createGeometry()
{
  __int64 v0; // x19

  v0 = ___Znwm(0xA8u);
  String::String(v0);
  String::String((v0 + 16));
  *(v0 + 32) = 0u;
  *(v0 + 48) = 0u;
  xMatrix44::xMatrix44((v0 + 64));
  *(v0 + 128) = 0;
  *(v0 + 136) = 0;
  String::operator=(v0, &str_42_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13213);
  String::operator=(v0 + 16, &str_42_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13213);
  *(v0 + 44) = 0;
  *(v0 + 60) = 0;
  *(v0 + 140) = 0;
  *(v0 + 144) = 0;
  *(v0 + 96) = xmmword_BA4ED4;
  *(v0 + 112) = xmmword_BA4EE4;
  *(v0 + 64) = ZN9xMatrix448identityE;
  *(v0 + 80) = xmmword_BA4EC4;
  *(v0 + 152) = 0;
  *(v0 + 160) = 0;
  return v0;
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (00000000003E6DD0) ----------------------------------------------------
long double SCWObjectFactory::createCamera3D()
{
  __int64 v0; // x19

  v0 = ___Znwm(0x28u);
  String::String(v0);
  String::operator=(v0, &str_42_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13213);
  *(v0 + 32) = 1148846080;
  *(v0 + 16) = xmmword_B99F80;
  return *&xmmword_B99F80;
}
// B99F80: using guessed type __int128 xmmword_B99F80;

//----- (00000000005ED404) ----------------------------------------------------
_QWORD *SCWObjectFactory::createMaterial()
{
  _QWORD *v0; // x19

  v0 = ___Znwm(0x1D8u);
  Material::Material(v0);
  return v0;
}

//----- (0000000000906C64) ----------------------------------------------------
__int64 __fastcall SCWObjectFactory::parseShaderConfig(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // x8
  unsigned __int64 v3; // x9
  __int64 result; // x0
  const void *v5; // x0
  const void *v6; // x19
  const void *v7; // x19
  _QWORD *v8; // x8
  const void *v9; // x19
  const void *v10; // x0
  const void *v11; // x0
  const void *v12; // x0

  v2 = *a2;
  v3 = *(a2 + 1);
  result = 0;
  if ( (v2 & 1) == 0 )
    v3 = v2 >> 1;
  switch ( v3 )
  {
    case 3uLL:
      if ( (v2 & 1) != 0 )
        v5 = *(a2 + 2);
      else
        v5 = a2 + 1;
      result = (__memcmp(v5, "SSS", 3u) == 0) << 17;
      break;
    case 6uLL:
      if ( (v2 & 1) != 0 )
        v6 = *(a2 + 2);
      else
        v6 = a2 + 1;
      if ( !__memcmp(v6, "CUTOUT", 6u) )
        result = 2048;
      else
        result = (__memcmp(v6, "NORMAL", 6u) == 0) << 12;
      break;
    case 7uLL:
      if ( (v2 & 1) != 0 )
        v7 = *(a2 + 2);
      else
        v7 = a2 + 1;
      if ( !__memcmp(v7, "AMBIENT", 7u) )
      {
        result = 1;
      }
      else if ( !__memcmp(v7, "DIFFUSE", 7u) )
      {
        result = 2;
      }
      else if ( !__memcmp(v7, "STENCIL", 7u) )
      {
        result = 4;
      }
      else
      {
        result = 32 * (__memcmp(v7, "OPACITY", 7u) == 0);
      }
      break;
    case 8uLL:
      if ( (v2 & 1) != 0 )
        v8 = *(a2 + 2);
      else
        v8 = a2 + 1;
      if ( *v8 == *"SPECULAR" )
      {
        result = 128;
      }
      else if ( *v8 == *"COLORIZE" )
      {
        result = 8;
      }
      else if ( *v8 == *"EMISSION" )
      {
        result = 16;
      }
      else
      {
        result = (*v8 == *"LIGHTMAP") << 6;
      }
      break;
    case 9uLL:
      if ( (v2 & 1) != 0 )
        v9 = *(a2 + 2);
      else
        v9 = a2 + 1;
      if ( !__memcmp(v9, "COLOR_MUL", 9u) )
      {
        result = 256;
      }
      else if ( !__memcmp(v9, "COLOR_ADD", 9u) )
      {
        result = 512;
      }
      else
      {
        result = (__memcmp(v9, "SHADOWMAP", 9u) == 0) << 10;
      }
      break;
    case 0xAuLL:
      if ( (v2 & 1) != 0 )
        v10 = *(a2 + 2);
      else
        v10 = a2 + 1;
      result = (__memcmp(v10, "CLIP_PLANE", 0xAu) == 0) << 15;
      break;
    case 0xCuLL:
      if ( (v2 & 1) != 0 )
        v11 = *(a2 + 2);
      else
        v11 = a2 + 1;
      result = (__memcmp(v11, "VERTEX_COLOR", 0xCu) == 0) << 13;
      break;
    case 0x15uLL:
      if ( (v2 & 1) != 0 )
        v12 = *(a2 + 2);
      else
        v12 = a2 + 1;
      result = (__memcmp(v12, "SHADER_BAKED_LIGHTMAP", 0x15u) == 0) << 14;
      break;
    default:
      return result;
  }
  return result;
}
