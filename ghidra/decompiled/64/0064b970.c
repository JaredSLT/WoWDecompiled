
undefined4 __fastcall SStr_InsertPair(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar2 = SStr_ProbeHashSlot();
  if (-1 < iVar2) {
    iVar3 = SStr_Len(param_1);
    iVar4 = SStr_Len(param_2);
    DAT_00c52558 = DAT_00c52558 + iVar4 + 1 + iVar3 + 1;
    if ((DAT_00c5253c == (undefined4 *)0x0) || (0x1fff < DAT_00c52530 + iVar4 + 1 + iVar3 + 1)) {
      puVar5 = (undefined4 *)
               SMem3_AllocThenZeroIfFlag8(0x2000,s_E__build_buildWoW_Storm_Source_S_00865c44,0x5a8,8);
      puVar1 = puVar5;
      if (DAT_00c5253c != (undefined4 *)0x0) {
        *DAT_00c5253c = puVar5;
        puVar1 = DAT_00c52524;
      }
      DAT_00c52524 = puVar1;
      DAT_00c5253c = puVar5;
      *puVar5 = 0;
      DAT_00c52530 = 4;
    }
    *(int *)(DAT_00c52528 + iVar2 * 4) = DAT_00c52530 + (int)DAT_00c5253c;
    iVar2 = DAT_00c52530 + (int)DAT_00c5253c;
    iVar3 = SStr_CopyCapped(iVar2,param_1,0xff);
    iVar3 = iVar2 + 1 + iVar3;
    iVar2 = SStr_CopyCapped(iVar3,param_2,0xff);
    DAT_00c52530 = (iVar3 + 1 + iVar2) - (int)DAT_00c5253c;
    DAT_00c52538 = DAT_00c52538 + 2;
    SSync_LockedDec();
    return param_2;
  }
  SSync_LockedDec();
  return param_2;
}

