
undefined8 __fastcall thunk_PartyFrame_GuidPairAtIndex(uint param_1)

{
  int iVar1;
  
  iVar1 = ObjectMgr_GetSingleton();
  if (iVar1 == 0) {
    return 0;
  }
  if (3 < param_1) {
    return 0;
  }
  return CONCAT44((&DAT_00bc6f4c)[param_1 * 2],(&DAT_00bc6f48)[param_1 * 2]);
}

