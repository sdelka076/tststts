//
// Group: convertBillingProduct
// Total functions: 1
//

//----- (00000000002D6288) ----------------------------------------------------
void __fastcall convertBillingProduct(__int64 a1, __int64 a2)
{
  __int64 JSONString; // x0
  void *StringReference; // x1
  __int64 i; // x23
  unsigned int ByteLength; // w0
  int v8; // w23
  unsigned int v9; // w24
  char *v10; // x0
  char *v11; // x22
  char *v12; // x8
  __int64 v13; // x10
  __int64 v14; // x9
  char *v15; // x11
  char *v16; // x8
  char v17; // t1
  __int64 v18; // x0
  void *v19; // x1
  _DWORD *v20; // x0
  __int64 v21; // x0
  void *v22; // x1
  __int64 v23; // x0
  void *v24; // x1
  _OWORD *v25; // x11
  __int128 *v26; // x12
  __int64 v27; // x13
  __int128 v28; // q0
  __int128 v29; // q1
  _BYTE v30[16]; // [xsp+0h] [xbp-E0h] BYREF
  _BYTE v31[16]; // [xsp+10h] [xbp-D0h] BYREF
  int v32[4]; // [xsp+20h] [xbp-C0h] BYREF
  _BYTE v33[16]; // [xsp+30h] [xbp-B0h] BYREF
  int v34[4]; // [xsp+40h] [xbp-A0h] BYREF
  int v35[4]; // [xsp+50h] [xbp-90h] BYREF
  _BYTE v36[16]; // [xsp+60h] [xbp-80h] BYREF
  _BYTE v37[16]; // [xsp+70h] [xbp-70h] BYREF
  int v38[4]; // [xsp+80h] [xbp-60h] BYREF
  int v39[2]; // [xsp+90h] [xbp-50h] BYREF
  char *v40; // [xsp+98h] [xbp-48h] BYREF

  if ( !a2 )
    return;
  JSONString = LogicJSONObject::getJSONString(a2, &ATTRIBUTE_PRICE);
  if ( JSONString )
    StringReference = LogicJSONString::getStringReference(JSONString);
  else
    StringReference = &EMPTY_SAFE_STRING;
  String::String(v39, StringReference);
  String::operator=(a1 + 80, v39);
  for ( i = 0; i != 13; ++i )
  {
    String::String(
      v37,
      const__Z21convertBillingProductR14BillingProductPK15LogicJSONObject_replaceTable_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14406[i]);
    String::String(v36, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14399);
    String::replace(a1 + 80, v37, v36, v38);
    String::operator=((a1 + 80), v38);
    String::~String(v38);
    String::~String(v36);
    String::~String(v37);
  }
  if ( g_androidAppStore == 29 )
  {
    ByteLength = String::getByteLength(v39);
    v8 = ByteLength + 3;
    v9 = ByteLength;
    v10 = ___Znam((ByteLength + 3));
    v11 = v10;
    *v10 = -32542;
    v10[2] = -114;
    if ( v9 >= 1 )
    {
      if ( v39[1] >= 8 )
        v12 = v40;
      else
        v12 = &v40;
      if ( v9 > 0x1F && (v10 + 3 >= &v12[v9] || v12 >= &v10[v9 + 3]) )
      {
        v13 = v9 & 0xFFFFFFE0;
        v25 = v10 + 19;
        v26 = (v12 + 16);
        v27 = v13;
        do
        {
          v28 = *(v26 - 1);
          v29 = *v26;
          v27 -= 32;
          v26 += 2;
          *(v25 - 1) = v28;
          *v25 = v29;
          v25 += 2;
        }
        while ( v27 );
        if ( v13 == v9 )
          goto LABEL_18;
      }
      else
      {
        v13 = 0;
      }
      v14 = v9 - v13;
      v15 = &v10[v13 + 3];
      v16 = &v12[v13];
      do
      {
        v17 = *v16++;
        --v14;
        *v15++ = v17;
      }
      while ( v14 );
    }
LABEL_18:
    String::String(v35, v10, v8);
    String::operator=(v39, v35);
    String::~String(v35);
    ___ZdaPv(v11);
  }
  v18 = LogicJSONObject::getJSONString(a2, &ATTRIBUTE_CURRENCY_CODE);
  if ( v18 )
    v19 = LogicJSONString::getStringReference(v18);
  else
    v19 = &EMPTY_SAFE_STRING;
  v20 = String::operator=(a1 + 64, v19);
  if ( g_androidAppStore == 29 && !*v20 )
    String::operator=(v20, "IRR");
  v21 = LogicJSONObject::getJSONString(a2, &ATTRIBUTE_DESCRIPTION);
  if ( v21 )
    v22 = LogicJSONString::getStringReference(v21);
  else
    v22 = &EMPTY_SAFE_STRING;
  String::operator=(a1 + 48, v22);
  String::operator=(a1 + 16, v39);
  String::operator=(a1 + 32, v39);
  String::String(v33, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14399);
  String::replace(v39, a1 + 80, v33, v34);
  String::operator=((a1 + 96), v34);
  String::~String(v34);
  String::~String(v33);
  String::String(v31, " ");
  String::String(v30, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14399);
  String::replace(a1 + 96, v31, v30, v32);
  String::operator=((a1 + 96), v32);
  String::~String(v32);
  String::~String(v30);
  String::~String(v31);
  v23 = LogicJSONObject::getJSONString(a2, &ATTRIBUTE_PRODUCT_ID);
  if ( v23 )
    v24 = LogicJSONString::getStringReference(v23);
  else
    v24 = &EMPTY_SAFE_STRING;
  String::operator=(a1, v24);
  String::~String(v39);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D66EB8: using guessed type char *const__Z21convertBillingProductR14BillingProductPK15LogicJSONObject_replaceTable_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14406[13];
// DEA54C: using guessed type int g_androidAppStore;
