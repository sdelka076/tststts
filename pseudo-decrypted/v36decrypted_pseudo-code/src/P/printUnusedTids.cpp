//
// Group: printUnusedTids
// Total functions: 1
//

//----- (000000000024C3C0) ----------------------------------------------------
void printUnusedTids()
{
  __int64 Instance; // x0
  __int64 CSVTable; // x20
  int RowCount; // w0
  int v3; // w23
  int i; // w24
  __int64 RowAt; // x0
  char *Name; // x0
  char *v7; // x27
  char *v8; // x26
  void *v9; // x25
  char v10; // w0
  __int64 v11; // x8
  __int64 v12; // x27
  __int64 v13; // x27
  __int64 v14; // x27
  __int64 v15; // x27
  _QWORD v16[2]; // [xsp+10h] [xbp-B0h] BYREF
  _BYTE v17[16]; // [xsp+20h] [xbp-A0h] BYREF
  _DWORD v18[4]; // [xsp+30h] [xbp-90h] BYREF
  _DWORD v19[4]; // [xsp+40h] [xbp-80h] BYREF
  _DWORD v20[4]; // [xsp+50h] [xbp-70h] BYREF
  _DWORD v21[4]; // [xsp+60h] [xbp-60h] BYREF

  Instance = LogicStringTable::getInstance();
  CSVTable = LogicStringTable::getCSVTable(Instance);
  String::String(v18, "_ANDROID");
  String::String(v19, "_KUNLUN");
  String::String(v20, "_CAFE_BAZAAR");
  String::String(v21, "_TENCENT");
  RowCount = CSVTable::getRowCount(CSVTable);
  if ( RowCount >= 1 )
  {
    v3 = RowCount;
    for ( i = 0; i != v3; ++i )
    {
      RowAt = CSVTable::getRowAt(CSVTable, i);
      Name = CSVRow::getName(RowAt);
      v7 = unk_120ACE8;
      v8 = Name;
      if ( !unk_120ACE8 )
        goto LABEL_27;
      v9 = &unk_120ACE8;
      do
      {
        v10 = String::operator<((v7 + 32), v8);
        if ( (v10 & 1) != 0 )
          v11 = 8;
        else
          v11 = 0;
        if ( (v10 & 1) == 0 )
          v9 = v7;
        v7 = *&v7[v11];
      }
      while ( v7 );
      if ( v9 == &unk_120ACE8 || (String::operator<(v8, v9 + 32) & 1) != 0 )
      {
LABEL_27:
        if ( !String::endsWith(v8, v18)
          || (v12 = LogicStringTable::getInstance(),
              String::substring(v8, 0, *v8 - v18[0], v17),
              LOBYTE(v12) = LogicStringTable::hasString(v12, v17),
              String::~String(v17),
              (v12 & 1) == 0) )
        {
          if ( !String::endsWith(v8, v19)
            || (v13 = LogicStringTable::getInstance(),
                String::substring(v8, 0, *v8 - v19[0], v17),
                LOBYTE(v13) = LogicStringTable::hasString(v13, v17),
                String::~String(v17),
                (v13 & 1) == 0) )
          {
            if ( !String::endsWith(v8, v20)
              || (v14 = LogicStringTable::getInstance(),
                  String::substring(v8, 0, *v8 - v20[0], v17),
                  LOBYTE(v14) = LogicStringTable::hasString(v14, v17),
                  String::~String(v17),
                  (v14 & 1) == 0) )
            {
              if ( !String::endsWith(v8, v21)
                || (v15 = LogicStringTable::getInstance(),
                    String::substring(v8, 0, *v8 - v21[0], v17),
                    LOBYTE(v15) = LogicStringTable::hasString(v15, v17),
                    String::~String(v17),
                    (v15 & 1) == 0) )
              {
                operator+(v8, " is not in use?", v16);
                String::~String(v16);
              }
            }
          }
        }
      }
    }
  }
  String::~String(v21);
  String::~String(v20);
  String::~String(v19);
  String::~String(v18);
}
