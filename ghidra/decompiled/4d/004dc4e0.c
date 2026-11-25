
char * __fastcall TaxiNode_RouteStatusString(uint param_1)

{
  int iVar1;
  undefined8 uVar2;
  int local_c;
  undefined1 local_8 [4];
  
  if (param_1 < DAT_00bb4aa8) {
    if (*(int *)(&DAT_00bb4f10)[param_1 * 8] == *DAT_00bb4a80) {
      return s_CURRENT_0084afe4;
    }
    if ((&DAT_00bb4f1d)[param_1 * 0x20] != '\0') {
      iVar1 = TaxiNode_RouteStatus_SplitIndex(local_8);
      if (iVar1 != 0) {
        uVar2 = __allshl();
        if (((&DAT_00bb4a88)[local_c * 2] & (uint)uVar2) != 0 ||
            ((&DAT_00bb4a8c)[local_c * 2] & (uint)((ulonglong)uVar2 >> 0x20)) != 0) {
          return s_REACHABLE_0084afd8;
        }
        return s_DISTANT_0084afd0;
      }
    }
  }
  return &DAT_008421a0;
}

