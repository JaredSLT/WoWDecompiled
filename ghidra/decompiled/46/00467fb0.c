
void __fastcall
CMirrorHandler_DropLookedUpMatch(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = ObjectMgr_LookupGuidAndField34(param_3,param_4);
  if (iVar1 != 0) {
    ObjectUpdate_FieldRecordByBlock(param_2 >> 2);
    CMirrorHandler_DropMatch(param_6);
  }
  return;
}

