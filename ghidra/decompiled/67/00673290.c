
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Cmd_setShadow(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  float local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  uint local_8;
  
  Crt_sprintf_CntStrlen(param_2,s__f__f__f__f_00867c7c,&local_18,local_14,local_10,local_c);
  iVar5 = 0;
  while ((DAT_007ffd74 <= *(float *)(local_14 + iVar5 * 4 + -4) &&
         (*(float *)(local_14 + iVar5 * 4 + -4) <= _DAT_007ff9d8))) {
    iVar5 = iVar5 + 1;
    if (3 < iVar5) {
      uVar1 = TheTruncateItCalls();
      uVar2 = TheTruncateItCalls();
      uVar3 = TheTruncateItCalls();
      uVar4 = TheTruncateItCalls();
      local_8 = (uint)CONCAT21(CONCAT11(uVar1,uVar2),uVar3) << 8 | uVar4 & 0xff;
      Cmd_setShadow_StorePtr();
      return 1;
    }
  }
  ConsoleClient_WriteLine();
  return 0;
}

