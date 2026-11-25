
undefined4 __fastcall Glue_StoreServerAlertText(undefined4 param_1,undefined4 param_2,uint param_3,char param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_804 [2048];
  
  if (param_3 != 0) {
    if (0x7ff < param_3) {
      param_3 = 0x800;
    }
    SStr_CopyCapped(local_804,param_2,param_3);
    SStr_AppendCapped(&DAT_00b414f8,local_804,0x800);
  }
  if (param_4 != '\0') {
    if (DAT_00b414f8 != '\0') {
      uVar1 = SStr_Len(PTR_s_SERVERALERT__00836b3c);
      iVar2 = SStr_CmpNI(&DAT_00b414f8,PTR_s_SERVERALERT__00836b3c,uVar1);
      if (iVar2 == 0) {
        DAT_00b41e2c = 1;
      }
    }
    DAT_00b41e28 = 0;
  }
  return 1;
}

