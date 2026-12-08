//
// Group: ByteStream
// Total functions: 64
//

//----- (0000000000191DC4) ----------------------------------------------------
__int64 __fastcall ByteStream::readInt(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 v4; // x11
  __int64 v5; // x12
  int v6; // w13

  v1 = *(a1 + 20);
  v2 = *(a1 + 32);
  *(a1 + 28) = 0;
  v3 = v1 + 1;
  v4 = v1 + 2;
  *(a1 + 20) = v1 + 1;
  v5 = v1 + 3;
  v6 = v1 + 4;
  LODWORD(v1) = *(v2 + v1);
  *(a1 + 20) = v4;
  LOBYTE(v3) = *(v2 + v3);
  *(a1 + 20) = v5;
  LOBYTE(v4) = *(v2 + v4);
  *(a1 + 20) = v6;
  return (v1 << 24) | (v3 << 16) | (v4 << 8) | *(v2 + v5);
}

//----- (0000000000194098) ----------------------------------------------------
__int64 __fastcall ByteStream::setOffset(__int64 result, int a2, int a3)
{
  *(result + 20) = a2;
  *(result + 28) = a3;
  return result;
}

//----- (00000000001976A0) ----------------------------------------------------
void __fastcall ByteStream::writeFilteredString(__int64 a1, __int64 a2)
{
  void (__fastcall ***v3)(_QWORD *__return_ptr); // x0
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  if ( a2 && (v3 = *(a1 + 48)) != 0 )
  {
    (**v3)(v4);
    ChecksumEncoder::writeFilteredString(a1);
    String::~String(v4);
  }
  else
  {
    ChecksumEncoder::writeFilteredString(a1);
  }
}

//----- (0000000000198EBC) ----------------------------------------------------
__int64 __fastcall ByteStream::readBytesLength(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 v4; // x11
  __int64 v5; // x12
  int v6; // w13

  v1 = *(a1 + 20);
  v2 = *(a1 + 32);
  *(a1 + 28) = 0;
  v3 = v1 + 1;
  v4 = v1 + 2;
  *(a1 + 20) = v1 + 1;
  v5 = v1 + 3;
  v6 = v1 + 4;
  LODWORD(v1) = *(v2 + v1);
  *(a1 + 20) = v4;
  LOBYTE(v3) = *(v2 + v3);
  *(a1 + 20) = v5;
  LOBYTE(v4) = *(v2 + v4);
  *(a1 + 20) = v6;
  return (v1 << 24) | (v3 << 16) | (v4 << 8) | *(v2 + v5);
}

//----- (0000000000229DE4) ----------------------------------------------------
__int64 __fastcall ByteStream::removeByteArray(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 32);
  *(a1 + 32) = 0;
  return v1;
}

//----- (000000000023BC10) ----------------------------------------------------
bool __fastcall ByteStream::readBoolean(__int64 a1)
{
  int v1; // w8
  __int64 v2; // x11
  __int64 v3; // x9

  v1 = *(a1 + 28);
  v2 = *(a1 + 32);
  v3 = *(a1 + 20) + ((8 - v1) >> 3);
  *(a1 + 20) = v3;
  LODWORD(v3) = *(v3 + v2 - 1);
  *(a1 + 28) = (v1 + 1) & 7;
  return ((1 << v1) & v3) != 0;
}

//----- (0000000000258BB4) ----------------------------------------------------
__int64 __fastcall ByteStream::getVLongSizeInBytes(__int64 a1)
{
  if ( a1 < 0 )
  {
    if ( a1 <= -64 )
    {
      if ( a1 <= -8192 )
      {
        if ( a1 <= -1048576 )
        {
          if ( a1 <= -134217728 )
          {
            if ( a1 <= 0xFFFFFFFC00000000LL )
            {
              if ( a1 <= 0xFFFFFE0000000000LL )
              {
                if ( a1 <= 0xFFFF000000000000LL )
                {
                  if ( a1 <= 0xFF80000000000000LL )
                  {
                    if ( a1 > 0xC000000000000000LL )
                      return 9;
                    else
                      return 10;
                  }
                  else
                  {
                    return 8;
                  }
                }
                else
                {
                  return 7;
                }
              }
              else
              {
                return 6;
              }
            }
            else
            {
              return 5;
            }
          }
          else
          {
            return 4;
          }
        }
        else
        {
          return 3;
        }
      }
      else
      {
        return 2;
      }
    }
    else
    {
      return 1;
    }
  }
  else if ( a1 >= 64 )
  {
    if ( a1 >= 0x2000 )
    {
      if ( a1 >= 0x100000 )
      {
        if ( a1 >= 0x8000000 )
        {
          if ( a1 >= 0x400000000LL )
          {
            if ( a1 >= 0x20000000000LL )
            {
              if ( a1 >= 0x1000000000000LL )
              {
                if ( a1 >= 0x80000000000000LL )
                {
                  if ( a1 < 0x4000000000000000LL )
                    return 9;
                  else
                    return 10;
                }
                else
                {
                  return 8;
                }
              }
              else
              {
                return 7;
              }
            }
            else
            {
              return 6;
            }
          }
          else
          {
            return 5;
          }
        }
        else
        {
          return 4;
        }
      }
      else
      {
        return 3;
      }
    }
    else
    {
      return 2;
    }
  }
  else
  {
    return 1;
  }
}

//----- (00000000002613A4) ----------------------------------------------------
void __fastcall ByteStream::ensureCapacity(__int64 a1, int a2)
{
  int v2; // w19
  int v3; // w8
  void *v4; // x20
  int v5; // w8
  __int64 v7; // x0

  v2 = *(a1 + 20);
  v3 = *(a1 + 40);
  if ( v2 + a2 > v3 )
  {
    v4 = *(a1 + 32);
    v5 = a2 + v3 + 100;
    *(a1 + 40) = v5;
    v7 = ___Znam(v5);
    *(a1 + 32) = v7;
    LogicStringUtil::byteArrayCopy(v7, 0, v4, 0, v2);
    if ( v4 )
      ___ZdaPv(v4);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000028F62C) ----------------------------------------------------
char *__usercall ByteStream::readStringReference@<X0>(__int64 a1@<X0>, int a2@<W1>, __int64 a3@<X8>)
{
  __int64 v3; // x11
  __int64 v4; // x9
  __int64 v6; // x12
  __int64 v7; // x13
  __int64 v8; // x14
  int v9; // w10
  int v10; // w2
  _QWORD v12[2]; // [xsp+0h] [xbp-20h] BYREF

  v3 = *(a1 + 20);
  v4 = *(a1 + 32);
  *(a1 + 28) = 0;
  v6 = v3 + 1;
  v7 = v3 + 2;
  *(a1 + 20) = v3 + 1;
  v8 = v3 + 3;
  v9 = v3 + 4;
  LODWORD(v3) = *(v4 + v3);
  *(a1 + 20) = v7;
  LOBYTE(v6) = *(v4 + v6);
  *(a1 + 20) = v8;
  LOBYTE(v7) = *(v4 + v7);
  *(a1 + 20) = v9;
  v10 = (v3 << 24) | (v6 << 16) | (v7 << 8) | *(v4 + v8);
  if ( v10 < 0 )
  {
    Debugger::warning();
    return String::String(a3, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12800);
  }
  else if ( v10 <= a2 )
  {
    *(a1 + 20) = v10 + v9;
    return LogicStringUtil::createStringObject(v4, v9, v10, a3);
  }
  else
  {
    String::format(v12, "Too long String reference encountered, max %d ");
    Debugger::warning();
    String::~String(v12);
    return String::String(a3, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12800);
  }
}

//----- (0000000000298F64) ----------------------------------------------------
void __fastcall ByteStream::writeVInt(__int64 a1, int a2)
{
  int v4; // w21
  __int64 v5; // x8
  void *v6; // x22
  __int64 v7; // x0
  int v8; // w8
  __int64 v9; // x8
  __int64 v10; // x10
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x8
  __int64 v14; // x10
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x8
  __int64 v18; // x10
  __int64 v19; // x8
  __int64 v20; // x10
  __int64 v21; // x8
  __int64 v22; // x10
  __int64 v23; // x9
  __int64 v24; // x11
  __int64 v25; // x8
  __int64 v26; // x9
  __int64 v27; // x8
  __int64 v28; // x10
  __int64 v29; // x9
  __int64 v30; // x11
  __int64 v31; // x8
  __int64 v32; // x10
  __int64 v33; // x9
  __int64 v34; // x10

  ChecksumEncoder::writeVInt(a1, a2);
  v4 = *(a1 + 20);
  v5 = *(a1 + 40);
  if ( v4 + 5 > v5 )
  {
    v6 = *(a1 + 32);
    *(a1 + 40) = v5 + 105;
    v7 = ___Znam(v5 + 105);
    *(a1 + 32) = v7;
    LogicStringUtil::byteArrayCopy(v7, 0, v6, 0, v4);
    if ( v6 )
      ___ZdaPv(v6);
  }
  *(a1 + 28) = 0;
  if ( a2 < 0 )
  {
    if ( a2 >= -63 )
    {
      LOBYTE(v8) = a2 & 0x3F | 0x40;
      goto LABEL_22;
    }
    if ( a2 >= -8191 )
    {
      v11 = *(a1 + 20);
      v12 = *(a1 + 32);
      *(a1 + 20) = v11 + 1;
      *(v12 + v11) = a2 | 0xC0;
      v8 = (a2 >> 6) & 0x7F;
      goto LABEL_22;
    }
    if ( a2 >= -1048575 )
    {
      v15 = *(a1 + 20);
      v16 = *(a1 + 32);
      *(a1 + 20) = v15 + 1;
      *(v16 + v15) = a2 | 0xC0;
      goto LABEL_17;
    }
    v25 = *(a1 + 20);
    v26 = *(a1 + 32);
    *(a1 + 20) = v25 + 1;
    *(v26 + v25) = a2 | 0xC0;
    v27 = *(a1 + 20);
    v28 = *(a1 + 32);
    *(a1 + 20) = v27 + 1;
    *(v28 + v27) = (a2 >> 6) | 0x80;
    v29 = *(a1 + 20);
    v30 = *(a1 + 32);
    *(a1 + 20) = v29 + 1;
    *(v30 + v29) = (a2 >> 13) | 0x80;
    if ( a2 >= -134217727 )
    {
LABEL_19:
      v8 = (a2 >> 20) & 0x7F;
      goto LABEL_22;
    }
LABEL_21:
    v31 = *(a1 + 20);
    v32 = *(a1 + 32);
    *(a1 + 20) = v31 + 1;
    *(v32 + v31) = (a2 >> 20) | 0x80;
    v8 = (a2 >> 27) & 0xF;
    goto LABEL_22;
  }
  if ( a2 > 63 )
  {
    if ( a2 < 0x2000 )
    {
      v9 = *(a1 + 20);
      v10 = *(a1 + 32);
      *(a1 + 20) = v9 + 1;
      *(v10 + v9) = a2 & 0x3F | 0x80;
      v8 = (a2 >> 6) & 0x7F;
      goto LABEL_22;
    }
    if ( a2 < 0x100000 )
    {
      v13 = *(a1 + 20);
      v14 = *(a1 + 32);
      *(a1 + 20) = v13 + 1;
      *(v14 + v13) = a2 & 0x3F | 0x80;
LABEL_17:
      v17 = *(a1 + 20);
      v18 = *(a1 + 32);
      *(a1 + 20) = v17 + 1;
      *(v18 + v17) = (a2 >> 6) | 0x80;
      v8 = (a2 >> 13) & 0x7F;
      goto LABEL_22;
    }
    v19 = *(a1 + 20);
    v20 = *(a1 + 32);
    *(a1 + 20) = v19 + 1;
    *(v20 + v19) = a2 & 0x3F | 0x80;
    v21 = *(a1 + 20);
    v22 = *(a1 + 32);
    *(a1 + 20) = v21 + 1;
    *(v22 + v21) = (a2 >> 6) | 0x80;
    v23 = *(a1 + 20);
    v24 = *(a1 + 32);
    *(a1 + 20) = v23 + 1;
    *(v24 + v23) = (a2 >> 13) | 0x80;
    if ( a2 <= 0x7FFFFFF )
      goto LABEL_19;
    goto LABEL_21;
  }
  LOBYTE(v8) = a2 & 0x3F;
LABEL_22:
  v33 = *(a1 + 20);
  v34 = *(a1 + 32);
  *(a1 + 20) = v33 + 1;
  *(v34 + v33) = v8;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000029EDE8) ----------------------------------------------------
__int64 __fastcall ByteStream::resetOffset(__int64 result)
{
  *(result + 20) = 0;
  *(result + 28) = 0;
  return result;
}

//----- (00000000002D8A04) ----------------------------------------------------
__int64 __fastcall ByteStream::readByte(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9

  v1 = *(a1 + 20);
  v2 = *(a1 + 32);
  *(a1 + 28) = 0;
  *(a1 + 20) = v1 + 1;
  return *(v2 + v1);
}

//----- (00000000002DA99C) ----------------------------------------------------
void ByteStream::setByteArray()
{
  _sub_2DA9CC();
}

//----- (0000000000319248) ----------------------------------------------------
void __fastcall ByteStream::writeInt24(__int64 a1, int a2)
{
  int v4; // w21
  __int64 v5; // x8
  void *v6; // x22
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x8
  __int64 v13; // x9

  ChecksumEncoder::writeInt24(a1, a2);
  v4 = *(a1 + 20);
  v5 = *(a1 + 40);
  *(a1 + 28) = 0;
  if ( v4 + 3 > v5 )
  {
    v6 = *(a1 + 32);
    *(a1 + 40) = v5 + 103;
    v7 = ___Znam(v5 + 103);
    *(a1 + 32) = v7;
    LogicStringUtil::byteArrayCopy(v7, 0, v6, 0, v4);
    if ( v6 )
      ___ZdaPv(v6);
  }
  v8 = *(a1 + 20);
  v9 = *(a1 + 32);
  *(a1 + 20) = v8 + 1;
  *(v9 + v8) = BYTE2(a2);
  v10 = *(a1 + 20);
  v11 = *(a1 + 32);
  *(a1 + 20) = v10 + 1;
  *(v11 + v10) = BYTE1(a2);
  v12 = *(a1 + 20);
  v13 = *(a1 + 32);
  *(a1 + 20) = v12 + 1;
  *(v13 + v12) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003294C0) ----------------------------------------------------
__int64 __fastcall ByteStream::writeBoolean(__int64 a1, char a2)
{
  __int64 v4; // x8
  int v6; // w21
  __int64 v7; // x8
  void *v8; // x22
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x9

  ChecksumEncoder::writeBoolean(a1, a2 & 1);
  if ( *(a1 + 28) )
  {
    if ( (a2 & 1) != 0 )
    {
LABEL_3:
      v4 = *(a1 + 20) + *(a1 + 32);
      *(v4 - 1) |= 1 << *(a1 + 28);
    }
  }
  else
  {
    v6 = *(a1 + 20);
    v7 = *(a1 + 40);
    if ( v6 >= v7 )
    {
      v8 = *(a1 + 32);
      *(a1 + 40) = v7 + 101;
      v9 = ___Znam(v7 + 101);
      *(a1 + 32) = v9;
      LogicStringUtil::byteArrayCopy(v9, 0, v8, 0, v6);
      if ( v8 )
        ___ZdaPv(v8);
    }
    v10 = *(a1 + 20);
    v11 = *(a1 + 32);
    *(a1 + 20) = v10 + 1;
    *(v11 + v10) = 0;
    if ( (a2 & 1) != 0 )
      goto LABEL_3;
  }
  *(a1 + 28) = (*(a1 + 28) + 1) & 7;
  return a2 & 1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000032B654) ----------------------------------------------------
// Alternative name is '_ZN10ByteStreamC1EPKci'
void *__fastcall ByteStream::ByteStream(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // x0

  ChecksumEncoder::ChecksumEncoder(a1);
  *(a1 + 20) = 0;
  *(a1 + 28) = 0;
  *a1 = off_D5C468;
  *(a1 + 48) = 0;
  *(a1 + 56) = off_D78020;
  *(a1 + 64) = 0u;
  *(a1 + 80) = 0u;
  *(a1 + 89) = 0u;
  v6 = ___Znam(a3);
  *(a1 + 32) = v6;
  *(a1 + 40) = a3;
  *(a1 + 24) = a3;
  return LogicStringUtil::byteArrayCopy(v6, 0, a2, 0, a3);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000356C40) ----------------------------------------------------
__int64 __fastcall ByteStream::readVInt(__int64 a1)
{
  __int64 v1; // x10
  __int64 v2; // x9
  __int64 v4; // x11
  __int64 result; // x0
  char v6; // w11
  char v7; // w11
  int v8; // w0
  unsigned int v9; // w0
  unsigned int v10; // w0

  v1 = *(a1 + 20);
  v2 = *(a1 + 32);
  *(a1 + 28) = 0;
  v4 = v1 + 1;
  *(a1 + 20) = v1 + 1;
  result = *(v2 + v1) & 0x3F;
  if ( (*(v2 + v1) & 0x40) != 0 )
  {
    if ( (*(v2 + v1) & 0x80) != 0 )
    {
      *(a1 + 20) = v1 + 2;
      v7 = *(v2 + v4);
      v8 = result & 0xFFFFE03F | ((v7 & 0x7F) << 6);
      if ( v7 < 0 )
      {
        *(a1 + 20) = v1 + 3;
        v9 = v8 & 0xFFF01FFF | ((*(v2 + v1 + 2) & 0x7F) << 13);
        if ( (*(v2 + v1 + 2) & 0x80) != 0 )
        {
          *(a1 + 20) = v1 + 4;
          v10 = v9 & 0xF80FFFFF | ((*(v2 + v1 + 3) & 0x7F) << 20);
          if ( (*(v2 + v1 + 3) & 0x80) != 0 )
          {
            *(a1 + 20) = v1 + 5;
            return v10 & 0x7FFFFFF | (*(v2 + v1 + 4) << 27) | 0x80000000;
          }
          else
          {
            return v10 | 0xF8000000;
          }
        }
        else
        {
          return v9 | 0xFFF00000;
        }
      }
      else
      {
        return v8 | 0xFFFFE000;
      }
    }
    else
    {
      return *(v2 + v1) | 0xFFFFFFC0;
    }
  }
  else if ( (*(v2 + v1) & 0x80) != 0 )
  {
    *(a1 + 20) = v1 + 2;
    v6 = *(v2 + v4);
    result = result & 0xFFFFE03F | ((v6 & 0x7F) << 6);
    if ( v6 < 0 )
    {
      *(a1 + 20) = v1 + 3;
      result = result & 0xFFF01FFF | ((*(v2 + v1 + 2) & 0x7F) << 13);
      if ( (*(v2 + v1 + 2) & 0x80) != 0 )
      {
        *(a1 + 20) = v1 + 4;
        result = result & 0xF80FFFFF | ((*(v2 + v1 + 3) & 0x7F) << 20);
        if ( (*(v2 + v1 + 3) & 0x80) != 0 )
        {
          *(a1 + 20) = v1 + 5;
          return result & 0x7FFFFFF | (*(v2 + v1 + 4) << 27);
        }
      }
    }
  }
  return result;
}

//----- (000000000038B0DC) ----------------------------------------------------
void __fastcall ByteStream::writeLongLong(__int64 a1, unsigned __int64 a2)
{
  int HigherInt; // w0
  int LowerInt; // w1

  ChecksumEncoder::writeLongLong(a1, a2);
  HigherInt = LogicLong::getHigherInt(a2);
  ByteStream::writeIntToByteArray(a1, HigherInt);
  LowerInt = LogicLong::getLowerInt(a2);
  ByteStream::writeIntToByteArray(a1, LowerInt);
}

//----- (000000000039842C) ----------------------------------------------------
__int64 ByteStream::isCheckSumOnlyMode()
{
  return 0;
}

//----- (00000000003A6094) ----------------------------------------------------
__int64 __fastcall ByteStream::readInt24(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  __int16 v3; // w12
  unsigned __int8 v4; // w10

  v1 = *(a1 + 20);
  v2 = *(a1 + 32);
  *(a1 + 28) = 0;
  *(a1 + 20) = v1 + 1;
  v3 = *(v2 + v1);
  *(a1 + 20) = v1 + 2;
  v4 = *(v2 + v1 + 1);
  *(a1 + 20) = v1 + 3;
  return *(v2 + v1 + 2) | ((v4 | (v3 << 8)) << 8);
}

//----- (00000000003EC094) ----------------------------------------------------
void __fastcall ByteStream::writeVLong(__int64 a1, signed __int64 a2)
{
  int v4; // w21
  __int64 v5; // x8
  void *v6; // x22
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x10
  __int64 v10; // x9
  __int64 v11; // x8
  __int64 v12; // x10
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x8
  __int64 v17; // x10
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x8
  __int64 v21; // x10
  __int64 v22; // x10
  int v23; // w8
  int v24; // w8
  __int64 v25; // x9
  __int64 v26; // x11
  char v27; // w9
  __int64 v28; // x12
  __int64 v29; // x11
  char v30; // w10
  __int64 v31; // x9
  __int64 v32; // x10
  __int64 v33; // x12
  __int64 v34; // x11
  char v35; // w10
  __int64 v36; // x9
  __int64 v37; // x10

  ChecksumEncoder::writeVLong(a1, a2);
  v4 = *(a1 + 20);
  v5 = *(a1 + 40);
  if ( v4 + 10 > v5 )
  {
    v6 = *(a1 + 32);
    *(a1 + 40) = v5 + 110;
    v7 = ___Znam(v5 + 110);
    *(a1 + 32) = v7;
    LogicStringUtil::byteArrayCopy(v7, 0, v6, 0, v4);
    if ( v6 )
      ___ZdaPv(v6);
  }
  *(a1 + 28) = 0;
  if ( a2 < 0 )
  {
    if ( a2 >= -63 )
    {
      LOBYTE(v8) = a2 & 0x3F | 0x40;
      goto LABEL_51;
    }
    if ( a2 >= -8191 )
    {
      v8 = *(a1 + 20);
      v10 = *(a1 + 32);
      *(a1 + 20) = v8 + 1;
      *(v10 + v8) = a2 | 0xC0;
      LODWORD(v8) = (a2 >> 6) & 0x7F;
      goto LABEL_51;
    }
    if ( a2 >= -1048575 )
    {
      v13 = *(a1 + 20);
      v14 = *(a1 + 32);
      *(a1 + 20) = v13 + 1;
      *(v14 + v13) = a2 | 0xC0;
      goto LABEL_17;
    }
    if ( a2 >= -134217727 )
    {
      v18 = *(a1 + 20);
      v19 = *(a1 + 32);
      *(a1 + 20) = v18 + 1;
      *(v19 + v18) = a2 | 0xC0;
      goto LABEL_22;
    }
    if ( a2 <= 0xFFFFFFFC00000000LL )
    {
      if ( a2 <= 0xFFFFFE0000000000LL )
      {
        if ( a2 <= 0xFFFF000000000000LL )
        {
          if ( a2 <= 0xFF80000000000000LL )
          {
            if ( a2 > 0xC000000000000000LL )
              v24 = 7;
            else
              v24 = 8;
          }
          else
          {
            v24 = 6;
          }
        }
        else
        {
          v24 = 5;
        }
      }
      else
      {
        v24 = 4;
      }
    }
    else
    {
      v24 = 3;
    }
    v31 = *(a1 + 20);
    v32 = *(a1 + 32);
    *(a1 + 20) = v31 + 1;
    *(v32 + v31) = a2 | 0xC0;
    v27 = 6;
    do
    {
      v33 = *(a1 + 20);
      v34 = *(a1 + 32);
      --v24;
      v35 = (a2 >> v27) | 0x80;
      v27 += 7;
      *(a1 + 20) = v33 + 1;
      *(v34 + v33) = v35;
    }
    while ( v24 > 0 );
LABEL_50:
    v8 = (a2 >> v27) & 0x7F;
    goto LABEL_51;
  }
  if ( a2 > 63 )
  {
    if ( a2 < 0x2000 )
    {
      v8 = *(a1 + 20);
      v9 = *(a1 + 32);
      *(a1 + 20) = v8 + 1;
      *(v9 + v8) = a2 & 0x3F | 0x80;
      LODWORD(v8) = (a2 >> 6) & 0x7F;
      goto LABEL_51;
    }
    if ( a2 < 0x100000 )
    {
      v11 = *(a1 + 20);
      v12 = *(a1 + 32);
      *(a1 + 20) = v11 + 1;
      *(v12 + v11) = a2 & 0x3F | 0x80;
LABEL_17:
      v8 = *(a1 + 20);
      v15 = *(a1 + 32);
      *(a1 + 20) = v8 + 1;
      *(v15 + v8) = (a2 >> 6) | 0x80;
      LODWORD(v8) = (a2 >> 13) & 0x7F;
      goto LABEL_51;
    }
    if ( a2 <= 0x7FFFFFF )
    {
      v16 = *(a1 + 20);
      v17 = *(a1 + 32);
      *(a1 + 20) = v16 + 1;
      *(v17 + v16) = a2 & 0x3F | 0x80;
LABEL_22:
      v20 = *(a1 + 20);
      v21 = *(a1 + 32);
      *(a1 + 20) = v20 + 1;
      *(v21 + v20) = (a2 >> 6) | 0x80;
      v8 = *(a1 + 20);
      v22 = *(a1 + 32);
      *(a1 + 20) = v8 + 1;
      *(v22 + v8) = (a2 >> 13) | 0x80;
      LODWORD(v8) = (a2 >> 20) & 0x7F;
      goto LABEL_51;
    }
    if ( a2 >= 0x400000000LL )
    {
      if ( a2 >= 0x20000000000LL )
      {
        if ( a2 >= 0x1000000000000LL )
        {
          if ( a2 >= 0x80000000000000LL )
          {
            if ( a2 < 0x4000000000000000LL )
              v23 = 7;
            else
              v23 = 8;
          }
          else
          {
            v23 = 6;
          }
        }
        else
        {
          v23 = 5;
        }
      }
      else
      {
        v23 = 4;
      }
    }
    else
    {
      v23 = 3;
    }
    v25 = *(a1 + 20);
    v26 = *(a1 + 32);
    *(a1 + 20) = v25 + 1;
    *(v26 + v25) = a2 & 0x3F | 0x80;
    v27 = 6;
    do
    {
      v28 = *(a1 + 20);
      v29 = *(a1 + 32);
      --v23;
      v30 = (a2 >> v27) | 0x80;
      v27 += 7;
      *(a1 + 20) = v28 + 1;
      *(v29 + v28) = v30;
    }
    while ( v23 > 0 );
    goto LABEL_50;
  }
  LOBYTE(v8) = a2 & 0x3F;
LABEL_51:
  v36 = *(a1 + 20);
  v37 = *(a1 + 32);
  *(a1 + 20) = v36 + 1;
  *(v37 + v36) = v8;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003F3BD0) ----------------------------------------------------
void __fastcall ByteStream::writeInt(__int64 a1, int a2)
{
  ChecksumEncoder::writeInt(a1, a2);
  ByteStream::writeIntToByteArray(a1, a2);
}

//----- (0000000000400D5C) ----------------------------------------------------
__int64 __fastcall ByteStream::writeBytesWithoutLength(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // x0
  int v7; // w22
  int v8; // w8
  void *v9; // x23
  int v10; // w8
  __int64 v11; // x0

  result = ChecksumEncoder::writeBytes(a1, a2, a3);
  if ( a2 )
  {
    v7 = *(a1 + 20);
    v8 = *(a1 + 40);
    if ( v7 + a3 > v8 )
    {
      v9 = *(a1 + 32);
      v10 = a3 + v8 + 100;
      *(a1 + 40) = v10;
      v11 = ___Znam(v10);
      *(a1 + 32) = v11;
      LogicStringUtil::byteArrayCopy(v11, 0, v9, 0, v7);
      if ( v9 )
        ___ZdaPv(v9);
    }
    result = LogicStringUtil::byteArrayCopy(*(a1 + 32), *(a1 + 20), a2, 0, a3);
    *(a1 + 20) += a3;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000042B9B0) ----------------------------------------------------
void ByteStream::getByteArray()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9
  int v4; // [xsp+Ch] [xbp-14h]

  v1 = 3;
  if ( v4 )
    v1 = 1;
  v2 = ~v1;
  v3 = (_sub_42B9F0 & v2) - v0;
  if ( (_sub_42B9F0 & v2) == 0 )
    v3 -= v0;
  __asm { BR              X9 }
}
// 42B9EC: unbalanced stack, ignored a potential tail call
// 42B9C0: variable 'v4' is possibly undefined
// 42B9D4: variable 'v0' is possibly undefined

//----- (00000000005065BC) ----------------------------------------------------
void __fastcall ByteStream::writeByte(__int64 a1, unsigned __int8 a2)
{
  int v4; // w21
  __int64 v5; // x8
  void *v6; // x22
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x9

  ChecksumEncoder::writeByte(a1, a2);
  v4 = *(a1 + 20);
  v5 = *(a1 + 40);
  *(a1 + 28) = 0;
  if ( v4 >= v5 )
  {
    v6 = *(a1 + 32);
    *(a1 + 40) = v5 + 101;
    v7 = ___Znam(v5 + 101);
    *(a1 + 32) = v7;
    LogicStringUtil::byteArrayCopy(v7, 0, v6, 0, v4);
    if ( v6 )
      ___ZdaPv(v6);
  }
  v8 = *(a1 + 20);
  v9 = *(a1 + 32);
  *(a1 + 20) = v8 + 1;
  *(v9 + v8) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000510CF0) ----------------------------------------------------
__int64 __fastcall ByteStream::readString(__int64 a1, int a2)
{
  __int64 v2; // x9
  __int64 v4; // x0
  __int64 v5; // x10
  __int64 v6; // x11
  __int64 v7; // x12
  int v8; // w8
  int v9; // w20
  __int64 result; // x0
  _QWORD v11[2]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(a1 + 20);
  *(a1 + 28) = 0;
  v4 = *(a1 + 32);
  v5 = v2 + 1;
  v6 = v2 + 2;
  *(a1 + 20) = v2 + 1;
  v7 = v2 + 3;
  v8 = v2 + 4;
  LODWORD(v2) = *(v4 + v2);
  *(a1 + 20) = v6;
  LOBYTE(v5) = *(v4 + v5);
  *(a1 + 20) = v7;
  LOBYTE(v6) = *(v4 + v6);
  *(a1 + 20) = v8;
  v9 = (v2 << 24) | (v5 << 16) | (v6 << 8) | *(v4 + v7);
  if ( v9 < 0 )
  {
    if ( v9 != -1 )
      Debugger::warning();
    return 0;
  }
  if ( v9 > a2 )
  {
    String::format(v11, "Too long String encountered, length %d, max %d ");
    Debugger::warning();
    String::~String(v11);
    return 0;
  }
  result = LogicStringUtil::createString(v4, v8, v9);
  *(a1 + 20) += v9;
  return result;
}

//----- (00000000005174D0) ----------------------------------------------------
void __fastcall ByteStream::writeString(__int64 a1, __int64 a2)
{
  __int64 Bytes; // x21
  int ByteLength; // w20
  int v6; // w22
  int v7; // w8
  void *v8; // x23
  int v9; // w8
  __int64 v10; // x0
  _QWORD v11[2]; // [xsp+0h] [xbp-40h] BYREF

  ChecksumEncoder::writeString(a1, a2);
  if ( a2 )
  {
    Bytes = LogicStringUtil::getBytes(a2);
    ByteLength = LogicStringUtil::getByteLength(Bytes, a2);
    if ( ByteLength < 900001 )
    {
      v6 = *(a1 + 20);
      v7 = *(a1 + 40);
      if ( ByteLength + v6 + 4 > v7 )
      {
        v8 = *(a1 + 32);
        v9 = ByteLength + v7 + 104;
        *(a1 + 40) = v9;
        v10 = ___Znam(v9);
        *(a1 + 32) = v10;
        LogicStringUtil::byteArrayCopy(v10, 0, v8, 0, v6);
        if ( v8 )
          ___ZdaPv(v8);
      }
      ByteStream::writeIntToByteArray(a1, ByteLength);
      LogicStringUtil::byteArrayCopy(*(a1 + 32), *(a1 + 20), Bytes, 0, ByteLength);
      *(a1 + 20) += ByteLength;
    }
    else
    {
      String::format(v11, "ByteStream::writeString invalid string length %d");
      Debugger::warning();
      String::~String(v11);
      ByteStream::writeIntToByteArray(a1, -1);
    }
  }
  else
  {
    ByteStream::writeIntToByteArray(a1, -1);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000054BC40) ----------------------------------------------------
__int64 __fastcall ByteStream::reset(__int64 result)
{
  *(result + 24) = 0;
  *(result + 20) = 0;
  return result;
}

//----- (0000000000554E14) ----------------------------------------------------
__int64 __fastcall ByteStream::readInt16(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  __int64 v3; // x10
  int v4; // w11

  v1 = *(a1 + 20);
  v2 = *(a1 + 32);
  *(a1 + 28) = 0;
  v3 = v1 + 1;
  *(a1 + 20) = v1 + 1;
  v4 = v1 + 2;
  LOWORD(v1) = *(v2 + v1);
  *(a1 + 20) = v4;
  return (v1 << 8) | *(v2 + v3);
}

//----- (000000000056543C) ----------------------------------------------------
__int64 __fastcall ByteStream::readString(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x9
  __int64 v5; // x0
  __int64 v6; // x10
  __int64 v7; // x11
  __int64 v8; // x12
  int v9; // w8
  int v10; // w20
  _QWORD *v11; // x0
  __int64 result; // x0
  _QWORD v13[2]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD v14[2]; // [xsp+10h] [xbp-20h] BYREF

  v3 = *(a1 + 20);
  *(a1 + 28) = 0;
  v5 = *(a1 + 32);
  v6 = v3 + 1;
  v7 = v3 + 2;
  *(a1 + 20) = v3 + 1;
  v8 = v3 + 3;
  v9 = v3 + 4;
  LODWORD(v3) = *(v5 + v3);
  *(a1 + 20) = v7;
  LOBYTE(v6) = *(v5 + v6);
  *(a1 + 20) = v8;
  LOBYTE(v7) = *(v5 + v7);
  *(a1 + 20) = v9;
  v10 = (v3 << 24) | (v6 << 16) | (v7 << 8) | *(v5 + v8);
  if ( v10 < 0 )
  {
    if ( v10 == -1 )
      return 0;
    String::format(v14, "Negative String length encountered. ID: %s");
    Debugger::warning();
    v11 = v14;
LABEL_6:
    String::~String(v11);
    return 0;
  }
  if ( v10 > a3 )
  {
    String::format(v13, "Too long String encountered, length %d, max %d. ID: %s");
    Debugger::warning();
    v11 = v13;
    goto LABEL_6;
  }
  result = LogicStringUtil::createString(v5, v9, v10);
  *(a1 + 20) += v10;
  return result;
}

//----- (00000000005659A8) ----------------------------------------------------
void __fastcall ByteStream::writeInt8(__int64 a1, int a2)
{
  char v2; // w19
  int v4; // w21
  __int64 v5; // x8
  void *v6; // x22
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x9

  v2 = a2;
  ChecksumEncoder::writeInt8(a1, a2);
  v4 = *(a1 + 20);
  v5 = *(a1 + 40);
  *(a1 + 28) = 0;
  if ( v4 >= v5 )
  {
    v6 = *(a1 + 32);
    *(a1 + 40) = v5 + 101;
    v7 = ___Znam(v5 + 101);
    *(a1 + 32) = v7;
    LogicStringUtil::byteArrayCopy(v7, 0, v6, 0, v4);
    if ( v6 )
      ___ZdaPv(v6);
  }
  v8 = *(a1 + 20);
  v9 = *(a1 + 32);
  *(a1 + 20) = v8 + 1;
  *(v9 + v8) = v2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005C66F0) ----------------------------------------------------
__int64 __fastcall ByteStream::readBytes(__int64 a1, int a2, int a3)
{
  __int64 v4; // x21
  _QWORD v7[2]; // [xsp+0h] [xbp-30h] BYREF

  if ( a2 < 0 )
  {
    if ( a2 != -1 )
      Debugger::warning();
  }
  else
  {
    if ( a2 <= a3 )
    {
      v4 = ___Znam(a2);
      LogicStringUtil::byteArrayCopy(v4, 0, *(a1 + 32), *(a1 + 20), a2);
      *(a1 + 20) += a2;
      return v4;
    }
    String::format(v7, "readBytes too long array, max %d");
    Debugger::warning();
    String::~String(v7);
  }
  return 0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005D2FF0) ----------------------------------------------------
__int64 ByteStream::isByteStream()
{
  return 1;
}

//----- (00000000005DFED0) ----------------------------------------------------
int *__fastcall ByteStream::readFilteredString(_QWORD *a1)
{
  int *v2; // x19
  void (__fastcall ***v3)(_QWORD *__return_ptr, _QWORD, int *); // x0
  _QWORD v5[2]; // [xsp+0h] [xbp-20h] BYREF

  v2 = (*(*a1 + 184LL))(a1);
  if ( v2 )
  {
    v3 = a1[6];
    if ( v3 )
    {
      (**v3)(v5, v3, v2);
      String::operator=(v2, v5);
      String::~String(v5);
    }
  }
  return v2;
}

//----- (00000000005E26B4) ----------------------------------------------------
_DWORD *__fastcall ByteStream::rewind(_DWORD *result)
{
  int v1; // w8
  int v2; // w9

  v1 = result[5];
  v2 = result[6];
  result[7] = 0;
  if ( v1 < v2 )
    v1 = v2;
  result[5] = 0;
  result[6] = v1;
  return result;
}

//----- (00000000005E8F78) ----------------------------------------------------
_QWORD *__fastcall ByteStream::readLong(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // x20

  v2 = a2;
  if ( !a2 )
  {
    v2 = ___Znwm(8u);
    LogicLong::LogicLong(v2);
  }
  LogicLong::decode(v2, a1);
  return v2;
}

//----- (00000000005EB7D4) ----------------------------------------------------
// Alternative name is '_ZN10ByteStreamC1ERK14scMemoryHandle'
__int64 __fastcall ByteStream::ByteStream(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x8
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  __int64 v8; // x8
  __int64 v9; // x9
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9
  __int64 v12; // x9
  char v13; // w10

  result = ChecksumEncoder::ChecksumEncoder(a1);
  *a1 = off_D5C468;
  *(a1 + 56) = off_D78020;
  *(a1 + 64) = *(a2 + 8);
  v5 = *(a2 + 16);
  *(a1 + 72) = v5;
  if ( v5 )
  {
    v6 = (v5 + 8);
    do
      v7 = __ldxr(v6);
    while ( __stxr(v7 + 1, v6) );
  }
  v8 = *(a2 + 24);
  *(a1 + 80) = v8;
  v9 = *(a2 + 32);
  *(a1 + 88) = v9;
  if ( v9 )
  {
    v10 = (v9 + 8);
    do
      v11 = __ldxr(v10);
    while ( __stxr(v11 + 1, v10) );
    v8 = *(a1 + 80);
  }
  v12 = *(a2 + 40);
  v13 = *(a2 + 48);
  *(a1 + 48) = 0;
  *(a1 + 20) = 0;
  *(a1 + 24) = v12;
  *(a1 + 104) = v13;
  *(a1 + 96) = v12;
  *(a1 + 40) = v12;
  *(a1 + 32) = v8;
  return result;
}
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000005F17AC) ----------------------------------------------------
// Alternative name is '_ZN10ByteStreamC1Ei'
__int64 __fastcall ByteStream::ByteStream(__int64 a1, int a2)
{
  __int64 result; // x0

  ChecksumEncoder::ChecksumEncoder(a1);
  *(a1 + 20) = 0;
  *(a1 + 28) = 0;
  *a1 = off_D5C468;
  *(a1 + 48) = 0;
  *(a1 + 56) = off_D78020;
  *(a1 + 64) = 0u;
  *(a1 + 80) = 0u;
  *(a1 + 89) = 0u;
  result = ___Znam(a2);
  *(a1 + 32) = result;
  *(a1 + 40) = a2;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000608F14) ----------------------------------------------------
void __fastcall ByteStream::writeStringReference(__int64 a1, __int64 a2)
{
  __int64 Bytes; // x21
  int ByteLength; // w20
  int v6; // w22
  int v7; // w8
  void *v8; // x23
  int v9; // w8
  __int64 v10; // x0
  _QWORD v11[2]; // [xsp+0h] [xbp-40h] BYREF

  ChecksumEncoder::writeStringReference(a1, a2);
  Bytes = LogicStringUtil::getBytes(a2);
  ByteLength = LogicStringUtil::getByteLength(Bytes, a2);
  if ( ByteLength < 900001 )
  {
    v6 = *(a1 + 20);
    v7 = *(a1 + 40);
    if ( ByteLength + v6 + 4 > v7 )
    {
      v8 = *(a1 + 32);
      v9 = ByteLength + v7 + 104;
      *(a1 + 40) = v9;
      v10 = ___Znam(v9);
      *(a1 + 32) = v10;
      LogicStringUtil::byteArrayCopy(v10, 0, v8, 0, v6);
      if ( v8 )
        ___ZdaPv(v8);
    }
    ByteStream::writeIntToByteArray(a1, ByteLength);
    LogicStringUtil::byteArrayCopy(*(a1 + 32), *(a1 + 20), Bytes, 0, ByteLength);
    *(a1 + 20) += ByteLength;
  }
  else
  {
    String::format(v11, "ByteStream::writeString invalid string length %d");
    Debugger::warning();
    String::~String(v11);
    ByteStream::writeIntToByteArray(a1, -1);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000061AA28) ----------------------------------------------------
__int64 __fastcall ByteStream::getDataPointer(__int64 a1)
{
  return *(a1 + 32) + *(a1 + 20);
}

//----- (000000000061BD08) ----------------------------------------------------
void __fastcall ByteStream::writeBytes(__int64 a1, __int64 a2, int a3)
{
  int v6; // w22
  int v7; // w8
  void *v8; // x23
  int v9; // w8
  __int64 v10; // x0

  ChecksumEncoder::writeBytes(a1, a2, a3);
  if ( a2 )
  {
    v6 = *(a1 + 20);
    v7 = *(a1 + 40);
    if ( a3 + v6 + 4 > v7 )
    {
      v8 = *(a1 + 32);
      v9 = a3 + v7 + 104;
      *(a1 + 40) = v9;
      v10 = ___Znam(v9);
      *(a1 + 32) = v10;
      LogicStringUtil::byteArrayCopy(v10, 0, v8, 0, v6);
      if ( v8 )
        ___ZdaPv(v8);
    }
    ByteStream::writeIntToByteArray(a1, a3);
    LogicStringUtil::byteArrayCopy(*(a1 + 32), *(a1 + 20), a2, 0, a3);
    *(a1 + 20) += a3;
  }
  else
  {
    ByteStream::writeIntToByteArray(a1, -1);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000061C600) ----------------------------------------------------
__int64 __fastcall ByteStream::readIntInternal(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 v4; // x11
  __int64 v5; // x12
  int v6; // w13

  v1 = *(a1 + 20);
  v2 = *(a1 + 32);
  *(a1 + 28) = 0;
  v3 = v1 + 1;
  v4 = v1 + 2;
  *(a1 + 20) = v1 + 1;
  v5 = v1 + 3;
  v6 = v1 + 4;
  LODWORD(v1) = *(v2 + v1);
  *(a1 + 20) = v4;
  LOBYTE(v3) = *(v2 + v3);
  *(a1 + 20) = v5;
  LOBYTE(v4) = *(v2 + v4);
  *(a1 + 20) = v6;
  return (v1 << 24) | (v3 << 16) | (v4 << 8) | *(v2 + v5);
}

//----- (000000000062ED44) ----------------------------------------------------
__int64 __fastcall ByteStream::getOffset(__int64 a1)
{
  return *(a1 + 20);
}

//----- (000000000063DDFC) ----------------------------------------------------
__int64 __fastcall ByteStream::getBitOffset(__int64 a1)
{
  return *(a1 + 28);
}

//----- (00000000006545FC) ----------------------------------------------------
__int64 __fastcall ByteStream::readShort(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  __int64 v3; // x10
  int v4; // w11

  v1 = *(a1 + 20);
  v2 = *(a1 + 32);
  *(a1 + 28) = 0;
  v3 = v1 + 1;
  v4 = v1 + 2;
  *(a1 + 20) = v1 + 1;
  LOBYTE(v1) = *(v2 + v1);
  *(a1 + 20) = v4;
  return *(v2 + v3) | (v1 << 8);
}

//----- (000000000065E2AC) ----------------------------------------------------
__int64 __fastcall ByteStream::readLongLong(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 v4; // x11
  __int64 v5; // x12
  __int64 v6; // x13
  __int64 v7; // x14
  __int64 v8; // x15
  __int64 v9; // x16
  int v10; // w17

  v1 = *(a1 + 20);
  v2 = *(a1 + 32);
  *(a1 + 28) = 0;
  v3 = v1 + 1;
  v4 = v1 + 2;
  *(a1 + 20) = v1 + 1;
  v5 = v1 + 3;
  v6 = v1 + 4;
  v7 = v1 + 5;
  v8 = v1 + 6;
  v9 = v1 + 7;
  v10 = v1 + 8;
  LODWORD(v1) = *(v2 + v1);
  *(a1 + 20) = v4;
  LOBYTE(v3) = *(v2 + v3);
  *(a1 + 20) = v5;
  LOBYTE(v4) = *(v2 + v4);
  *(a1 + 20) = v6;
  LODWORD(v5) = *(v2 + v5);
  *(a1 + 28) = 0;
  *(a1 + 20) = v7;
  LODWORD(v6) = *(v2 + v6);
  *(a1 + 20) = v8;
  LOBYTE(v7) = *(v2 + v7);
  *(a1 + 20) = v9;
  LOBYTE(v8) = *(v2 + v8);
  *(a1 + 20) = v10;
  return LogicLong::toLong((v1 << 24) | (v3 << 16) | (v4 << 8) | v5, (v6 << 24) | (v7 << 16) | (v8 << 8) | *(v2 + v9));
}

//----- (0000000000660F3C) ----------------------------------------------------
__int64 ByteStream::getCapacityIncrement()
{
  return 100;
}

//----- (0000000000673BEC) ----------------------------------------------------
__int64 __fastcall ByteStream::readInt8(__int64 a1)
{
  return (*(*a1 + 312LL))(a1);
}

//----- (00000000006825D0) ----------------------------------------------------
__int64 __fastcall ByteStream::setFilteredStringFilter(__int64 result, __int64 a2)
{
  *(result + 48) = a2;
  return result;
}

//----- (000000000068D9B8) ----------------------------------------------------
_QWORD *__fastcall ByteStream::readLong(__int64 a1)
{
  _QWORD *v2; // x20

  v2 = ___Znwm(8u);
  LogicLong::LogicLong(v2);
  LogicLong::decode(v2, a1);
  return v2;
}

//----- (000000000069DA1C) ----------------------------------------------------
__int64 __fastcall ByteStream::getLength(__int64 a1)
{
  unsigned int v1; // w8
  unsigned int v2; // w9

  v1 = *(a1 + 20);
  v2 = *(a1 + 24);
  if ( v1 >= v2 )
    return v1;
  else
    return v2;
}

//----- (00000000006D33F8) ----------------------------------------------------
void __fastcall ByteStream::writeShort(__int64 a1, unsigned __int16 a2)
{
  int v4; // w21
  __int64 v5; // x8
  void *v6; // x22
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x8
  __int64 v11; // x9

  ChecksumEncoder::writeShort(a1, a2);
  v4 = *(a1 + 20);
  v5 = *(a1 + 40);
  *(a1 + 28) = 0;
  if ( v4 + 2 > v5 )
  {
    v6 = *(a1 + 32);
    *(a1 + 40) = v5 + 102;
    v7 = ___Znam(v5 + 102);
    *(a1 + 32) = v7;
    LogicStringUtil::byteArrayCopy(v7, 0, v6, 0, v4);
    if ( v6 )
      ___ZdaPv(v6);
  }
  v8 = *(a1 + 20);
  v9 = *(a1 + 32);
  *(a1 + 20) = v8 + 1;
  *(v9 + v8) = HIBYTE(a2);
  v10 = *(a1 + 20);
  v11 = *(a1 + 32);
  *(a1 + 20) = v10 + 1;
  *(v11 + v10) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000070AB84) ----------------------------------------------------
void __fastcall ByteStream::writeFilteredStringReference(__int64 a1)
{
  void (__fastcall ***v2)(_QWORD *__return_ptr); // x0
  _QWORD v3[2]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(a1 + 48);
  if ( v2 )
  {
    (**v2)(v3);
    ChecksumEncoder::writeFilteredStringReference(a1);
    String::~String(v3);
  }
  else
  {
    ChecksumEncoder::writeFilteredStringReference(a1);
  }
}

//----- (00000000007625A8) ----------------------------------------------------
bool __fastcall ByteStream::isAtEnd(__int64 a1)
{
  return *(a1 + 20) >= *(a1 + 24);
}

//----- (0000000000762734) ----------------------------------------------------
__int64 __fastcall ByteStream::destruct(_QWORD *a1)
{
  __int64 result; // x0
  void *v3; // x0

  ChecksumEncoder::destruct(a1);
  if ( a1[10] )
  {
    result = a1[6];
    if ( result )
LABEL_3:
      result = (*(*result + 16LL))(result);
  }
  else
  {
    v3 = a1[4];
    if ( v3 )
      ___ZdaPv(v3);
    a1[4] = 0;
    result = a1[6];
    if ( result )
      goto LABEL_3;
  }
  a1[6] = 0;
  *(a1 + 20) = 0;
  *(a1 + 36) = 0;
  *(a1 + 28) = 0;
  return result;
}

//----- (00000000007E2A74) ----------------------------------------------------
__int64 __fastcall ByteStream::clear(__int64 a1, int a2)
{
  void *v3; // x0
  __int64 result; // x0

  v3 = *(a1 + 32);
  if ( v3 )
    ___ZdaPv(v3);
  *(a1 + 48) = 0;
  *(a1 + 20) = 0;
  *(a1 + 28) = 0;
  result = ___Znam(a2);
  *(a1 + 32) = result;
  *(a1 + 40) = a2;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000087BC64) ----------------------------------------------------
void __fastcall ByteStream::writeIntToByteArray(__int64 a1, int a2)
{
  int v2; // w21
  __int64 v3; // x8
  void *v6; // x22
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x8
  __int64 v15; // x9

  v2 = *(a1 + 20);
  v3 = *(a1 + 40);
  *(a1 + 28) = 0;
  if ( v2 + 4 > v3 )
  {
    v6 = *(a1 + 32);
    *(a1 + 40) = v3 + 104;
    v7 = ___Znam(v3 + 104);
    *(a1 + 32) = v7;
    LogicStringUtil::byteArrayCopy(v7, 0, v6, 0, v2);
    if ( v6 )
      ___ZdaPv(v6);
  }
  v8 = *(a1 + 20);
  v9 = *(a1 + 32);
  *(a1 + 20) = v8 + 1;
  *(v9 + v8) = HIBYTE(a2);
  v10 = *(a1 + 20);
  v11 = *(a1 + 32);
  *(a1 + 20) = v10 + 1;
  *(v11 + v10) = BYTE2(a2);
  v12 = *(a1 + 20);
  v13 = *(a1 + 32);
  *(a1 + 20) = v12 + 1;
  *(v13 + v12) = BYTE1(a2);
  v14 = *(a1 + 20);
  v15 = *(a1 + 32);
  *(a1 + 20) = v14 + 1;
  *(v15 + v14) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008D3AF0) ----------------------------------------------------
unsigned __int64 __fastcall ByteStream::readVLong(__int64 a1)
{
  __int64 v1; // x10
  __int64 v2; // x9
  __int64 v3; // x11
  char v4; // w12
  unsigned __int64 v5; // x8
  int v6; // w11
  int v7; // w12
  int v8; // w11
  int v10; // w13
  __int64 v11; // x11
  int v12; // w13
  unsigned __int64 v13; // x12
  int v14; // w13
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x8
  unsigned __int64 v17; // x8
  unsigned __int64 v18; // x8
  unsigned __int64 v19; // x8

  v1 = *(a1 + 20);
  v2 = *(a1 + 32);
  *(a1 + 28) = 0;
  v3 = v1 + 1;
  *(a1 + 20) = v1 + 1;
  v4 = *(v2 + v1);
  v5 = v4 & 0x3F;
  if ( (v4 & 0x40) == 0 )
  {
    if ( (*(v2 + v1) & 0x80) != 0 )
    {
      *(a1 + 20) = v1 + 2;
      v6 = *(v2 + v3);
      v5 |= (v6 << 6) & 0x1FC0LL;
      if ( (v6 & 0x80) != 0 )
      {
        *(a1 + 20) = v1 + 3;
        v7 = *(v2 + v1 + 2);
        v5 |= (v7 << 13) & 0xFE000;
        if ( (v7 & 0x80) != 0 )
        {
          *(a1 + 20) = v1 + 4;
          v8 = *(v2 + v1 + 3);
          v5 |= (v8 << 20) & 0x7F00000;
          if ( (v8 & 0x80) != 0 )
          {
            *(a1 + 20) = v1 + 5;
            v5 = v5 & 0xFFFFFFFC07FFFFFFLL | ((*(v2 + v1 + 4) & 0x7F) << 27);
            if ( (*(v2 + v1 + 4) & 0x80) != 0 )
            {
              *(a1 + 20) = v1 + 6;
              v5 = v5 & 0xFFFFFE03FFFFFFFFLL | ((*(v2 + v1 + 5) & 0x7F) << 34);
              if ( (*(v2 + v1 + 5) & 0x80) != 0 )
              {
                *(a1 + 20) = v1 + 7;
                v5 = v5 & 0xFFFF01FFFFFFFFFFLL | ((*(v2 + v1 + 6) & 0x7F) << 41);
                if ( (*(v2 + v1 + 6) & 0x80) != 0 )
                {
                  *(a1 + 20) = v1 + 8;
                  v5 = v5 & 0xFF80FFFFFFFFFFFFLL | ((*(v2 + v1 + 7) & 0x7F) << 48);
                  if ( (*(v2 + v1 + 7) & 0x80) != 0 )
                  {
                    *(a1 + 20) = v1 + 9;
                    v5 = v5 & 0xC07FFFFFFFFFFFFFLL | ((*(v2 + v1 + 8) & 0x7F) << 55);
                    if ( (*(v2 + v1 + 8) & 0x80) != 0 )
                    {
                      *(a1 + 20) = v1 + 10;
                      return v5 & 0x3FFFFFFFFFFFFFFFLL | (*(v2 + v1 + 9) << 62);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    return v5;
  }
  if ( (*(v2 + v1) & 0x80) == 0 )
    return *&v4 | 0xFFFFFFFFFFFFFFC0LL;
  *(a1 + 20) = v1 + 2;
  v10 = *(v2 + v3);
  v11 = (v10 << 6) & 0x1FC0LL | v5;
  if ( (v10 & 0x80) == 0 )
    return v11 | 0xFFFFFFFFFFFFE000LL;
  *(a1 + 20) = v1 + 3;
  v12 = *(v2 + v1 + 2);
  v13 = (v12 << 13) & 0xFE000 | v11;
  if ( (v12 & 0x80) == 0 )
    return v13 | 0xFFFFFFFFFFF00000LL;
  *(a1 + 20) = v1 + 4;
  v14 = *(v2 + v1 + 3);
  if ( (v14 & 0x80) == 0 )
    return (v14 << 20) & 0x7F00000 | v13 | 0xFFFFFFFFF8000000LL;
  *(a1 + 20) = v1 + 5;
  v15 = (v14 << 20) & 0x7F00000 | v13 & 0xFFFFFFFC07FFFFFFLL | ((*(v2 + v1 + 4) & 0x7F) << 27);
  if ( (*(v2 + v1 + 4) & 0x80) == 0 )
    return v15 | 0xFFFFFFFC00000000LL;
  *(a1 + 20) = v1 + 6;
  v16 = v15 & 0xFFFFFE03FFFFFFFFLL | ((*(v2 + v1 + 5) & 0x7F) << 34);
  if ( (*(v2 + v1 + 5) & 0x80) == 0 )
    return v16 | 0xFFFFFE0000000000LL;
  *(a1 + 20) = v1 + 7;
  v17 = v16 & 0xFFFF01FFFFFFFFFFLL | ((*(v2 + v1 + 6) & 0x7F) << 41);
  if ( (*(v2 + v1 + 6) & 0x80) == 0 )
    return v17 | 0xFFFF000000000000LL;
  *(a1 + 20) = v1 + 8;
  v18 = v17 & 0xFF80FFFFFFFFFFFFLL | ((*(v2 + v1 + 7) & 0x7F) << 48);
  if ( (*(v2 + v1 + 7) & 0x80) == 0 )
    return v18 | 0xFF80000000000000LL;
  *(a1 + 20) = v1 + 9;
  v19 = v18 & 0xC07FFFFFFFFFFFFFLL | ((*(v2 + v1 + 8) & 0x7F) << 55);
  if ( (*(v2 + v1 + 8) & 0x80) == 0 )
    return v19 | 0xC000000000000000LL;
  *(a1 + 20) = v1 + 10;
  return v19 & 0x3FFFFFFFFFFFFFFFLL | (*(v2 + v1 + 9) << 62) | 0x8000000000000000LL;
}

//----- (00000000008DC3A0) ----------------------------------------------------
__int64 __fastcall ByteStream::skip(__int64 result, int a2)
{
  int v2; // w8

  v2 = *(result + 20);
  *(result + 28) = 0;
  *(result + 20) = v2 + a2;
  return result;
}

//----- (00000000008F74F4) ----------------------------------------------------
void __fastcall ByteStream::writeInt16(__int64 a1, int a2)
{
  __int16 v2; // w19
  int v4; // w21
  __int64 v5; // x8
  void *v6; // x22
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x8
  __int64 v11; // x9

  v2 = a2;
  ChecksumEncoder::writeInt16(a1, a2);
  v4 = *(a1 + 20);
  v5 = *(a1 + 40);
  *(a1 + 28) = 0;
  if ( v4 + 2 > v5 )
  {
    v6 = *(a1 + 32);
    *(a1 + 40) = v5 + 102;
    v7 = ___Znam(v5 + 102);
    *(a1 + 32) = v7;
    LogicStringUtil::byteArrayCopy(v7, 0, v6, 0, v4);
    if ( v6 )
      ___ZdaPv(v6);
  }
  v8 = *(a1 + 20);
  v9 = *(a1 + 32);
  *(a1 + 20) = v8 + 1;
  *(v9 + v8) = HIBYTE(v2);
  v10 = *(a1 + 20);
  v11 = *(a1 + 32);
  *(a1 + 20) = v10 + 1;
  *(v11 + v10) = v2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000090CA00) ----------------------------------------------------
void __usercall ByteStream::readFilteredStringReference(_QWORD *a1@<X0>, int *a2@<X8>)
{
  void (__fastcall ***v4)(_QWORD *__return_ptr, _QWORD, int *); // x0
  _QWORD v5[2]; // [xsp+0h] [xbp-20h] BYREF

  (*(*a1 + 168LL))(a1);
  v4 = a1[6];
  if ( v4 )
  {
    (**v4)(v5, v4, a2);
    String::operator=(a2, v5);
    String::~String(v5);
  }
}

//----- (0000000000971844) ----------------------------------------------------
__int64 __fastcall ByteStream::getVIntSizeInBytes(int a1)
{
  if ( a1 < 0 )
  {
    if ( a1 <= -64 )
    {
      if ( a1 <= -8192 )
      {
        if ( a1 <= -1048576 )
        {
          if ( a1 > -134217728 )
            return 4;
          else
            return 5;
        }
        else
        {
          return 3;
        }
      }
      else
      {
        return 2;
      }
    }
    else
    {
      return 1;
    }
  }
  else if ( a1 >= 64 )
  {
    if ( a1 >= 0x2000 )
    {
      if ( a1 >= 0x100000 )
      {
        if ( a1 < 0x8000000 )
          return 4;
        else
          return 5;
      }
      else
      {
        return 3;
      }
    }
    else
    {
      return 2;
    }
  }
  else
  {
    return 1;
  }
}

//----- (00000000009866D0) ----------------------------------------------------
_QWORD *__fastcall ByteStream::~ByteStream(_QWORD *result)
{
  std::__shared_weak_count *v1; // x20
  _QWORD *v2; // x19
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = result[11];
  *result = off_D5C468;
  v2 = result;
  result[7] = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = v2[9];
    if ( !v5 )
      return result;
  }
  else
  {
LABEL_5:
    v5 = result[9];
    if ( !v5 )
      return result;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
  return result;
}
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A232B4) ----------------------------------------------------
void __fastcall ByteStream::~ByteStream(_QWORD *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = a1[11];
  *a1 = off_D5C468;
  a1[7] = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = a1[9];
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = a1[9];
    if ( !v5 )
      goto LABEL_11;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
LABEL_11:
  ___ZdlPv(a1);
}
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
