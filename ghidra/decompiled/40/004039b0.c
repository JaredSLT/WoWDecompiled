
undefined4 __fastcall PatchFiles_AppendDataPath(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_10c [260];
  uint local_8;
  
  SStr_PrintfVaStack(local_10c,0x104,s_Data__s_0082edc8,param_1 + 8);
  uVar5 = param_2[1] + 1;
  if (*param_2 < uVar5) {
    uVar4 = param_2[3];
    if (uVar4 == 0) {
      if (uVar5 < 0x40) {
        uVar4 = uVar5;
        for (uVar1 = param_2[1] & uVar5; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
          uVar4 = uVar1;
        }
        if (uVar4 == 0) {
          uVar4 = 1;
        }
      }
      else {
        param_2[3] = 0x40;
        uVar4 = 0x40;
      }
    }
    if (uVar5 % uVar4 != 0) {
      uVar5 = (uVar4 - uVar5 % uVar4) + uVar5;
    }
    local_8 = param_2[2];
    *param_2 = uVar5;
    uVar4 = SMem3_ReallocCopyZeroTail(local_8,uVar5 * 4,s__PAD_0082ed50,0xfffffffe,0x10);
    param_2[2] = uVar4;
    if (uVar4 == 0) {
      uVar4 = SMem3_AllocThenZeroIfFlag8(uVar5 * 4,s__PAD_0082ed50,0xfffffffe,0);
      param_2[2] = uVar4;
      if (local_8 != 0) {
        if (param_2[1] <= uVar5) {
          uVar5 = param_2[1];
        }
        uVar4 = 0;
        if (uVar5 != 0) {
          do {
            puVar2 = (undefined4 *)(param_2[2] + uVar4 * 4);
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = *(undefined4 *)(uVar4 * 4 + local_8);
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar5);
        }
        SMem3_FreeLockedAlways1(local_8,s__PAD_0082ed50,0xfffffffe,0);
      }
    }
  }
  uVar5 = param_2[1];
  uVar4 = param_2[2];
  param_2[1] = uVar5 + 1;
  uVar3 = SStr_Dup(local_10c,s_E__build_buildWoW_WoW_Source_Wow_0082ed58,0xf);
  *(undefined4 *)(uVar4 + uVar5 * 4) = uVar3;
  return 0;
}

