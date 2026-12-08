//
// Group: GLImageupdateSubImageunsignedcharconstintintint_9
// Total functions: 1
//

//----- (00000000007BEDA0) ----------------------------------------------------
__int64 __fastcall GLImage::updateSubImage(unsigned char const*,int,int,int)::$_9::operator()(__int64 a1)
{
  unsigned int v2; // w8
  unsigned int v3; // w20
  __int64 v4; // x8
  __int64 v5; // x4
  int v6; // w9
  char v7; // w9
  __int64 v8; // x1
  __int64 v10; // x0

  __glBindTexture(3553, *(*a1 + 12LL));
  DebugPerformanceHud::incrementValue(3, 1);
  v2 = **(a1 + 8) - 1;
  if ( v2 > 3 )
    v3 = 6407;
  else
    v3 = switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14020[v2];
  v4 = **(a1 + 16);
  v5 = **(a1 + 24);
  if ( v4 )
  {
    if ( v3 - 6407 > 3 )
      LOBYTE(v6) = 1;
    else
      v6 = switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_367_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14029[v3 - 6407];
    v7 = v6 * v5;
    if ( (v4 & 7) != 0 || (v7 & 7) != 0 )
    {
      if ( (v4 & 3) != 0 || (v7 & 3) != 0 )
      {
        if ( (v7 & 1) == 0 && (**(a1 + 16) & 1LL) == 0 )
          v8 = 2;
        else
          v8 = 1;
      }
      else
      {
        v8 = 4;
      }
    }
    else
    {
      v8 = 8;
    }
    __glPixelStorei(3317, v8);
    v5 = **(a1 + 24);
  }
  __glTexSubImage2D(3553, 0, **(a1 + 32), **(a1 + 40), v5, **(a1 + 48), v3, 5121, **(a1 + 56));
  DebugPerformanceHud::incrementValue(6, 1);
  _stbi_image_free(**(a1 + 56));
  return __glFlush(v10);
}
// 7BEED8: variable 'v10' is possibly undefined
// 17E4A0: using guessed type __int64 __fastcall __glFlush(_QWORD);
// 17FE70: using guessed type __int64 __fastcall __glPixelStorei(_QWORD, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// DAC4D4: using guessed type unsigned int switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14020[4];
// DDE828: using guessed type _DWORD switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_367_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14029[4];
