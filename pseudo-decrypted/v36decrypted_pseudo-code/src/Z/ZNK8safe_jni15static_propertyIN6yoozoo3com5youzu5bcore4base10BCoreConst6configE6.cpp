//
// Group: ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst6configE6
// Total functions: 2
//

//----- (000000000017F390) ----------------------------------------------------
// attributes: thunk
String __fastcall ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst6configE6StringEcvS8_Ev(
        const safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::config,String> *this)
{
  String v3; // kr00_16
  String result; // 0:x0.16

  v3 = __ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst6configE6StringEcvS8_Ev(this);
  result.internal = v3.internal;
  *&result.m_length = *&v3.m_length;
  return result;
}

//----- (0000000000A7509C) ----------------------------------------------------
String __fastcall __ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst6configE6StringEcvS8_Ev(
        const safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::config,String> *this)
{
  _jfieldID *fieldId; // x1
  _jclass *v3; // x0
  String StaticMemberEP7_jclassP9_jfieldID; // kr00_16
  JNIEnv *JniEnvEv; // x0
  jclass v8; // x1
  JNIEnv *v9; // x21
  String result; // 0:x0.16

  fieldId = this->_fieldId;
  if ( fieldId )
  {
    v3 = yoozoo::com::youzu::bcore::base::BCoreConst::config::_s_class;
    if ( !yoozoo::com::youzu::bcore::base::BCoreConst::config::_s_class )
    {
LABEL_3:
      yoozoo::com::youzu::bcore::base::BCoreConst::config::_s_class = ___ZN8safe_jni9FindClassEPKc("com/youzu/bcore/base/BCoreConst$config");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v3 = yoozoo::com::youzu::bcore::base::BCoreConst::config::_s_class;
      fieldId = this->_fieldId;
    }
  }
  else
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = yoozoo::com::youzu::bcore::base::BCoreConst::config::_s_class;
    v9 = JniEnvEv;
    if ( !yoozoo::com::youzu::bcore::base::BCoreConst::config::_s_class )
    {
      yoozoo::com::youzu::bcore::base::BCoreConst::config::_s_class = ___ZN8safe_jni9FindClassEPKc("com/youzu/bcore/base/BCoreConst$config");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = yoozoo::com::youzu::bcore::base::BCoreConst::config::_s_class;
    }
    fieldId = v9->functions->GetStaticFieldID(v9, v8, this->fieldName, "Ljava/lang/String;");
    this->_fieldId = fieldId;
    v3 = yoozoo::com::youzu::bcore::base::BCoreConst::config::_s_class;
    if ( !yoozoo::com::youzu::bcore::base::BCoreConst::config::_s_class )
      goto LABEL_3;
  }
  StaticMemberEP7_jclassP9_jfieldID = ___ZN8safe_jni7ConvertI6StringvE15GetStaticMemberEP7_jclassP9_jfieldID(
                                        v3,
                                        fieldId);
  result.internal = StaticMemberEP7_jclassP9_jfieldID.internal;
  *&result.m_length = *&StaticMemberEP7_jclassP9_jfieldID.m_length;
  return result;
}
