
void __thiscall CHATMESSAGE_Resize(uint *param_1,uint param_2)

{
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint local_18;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  uVar6 = param_2;
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_32;
  local_10 = ExceptionList;
  uVar1 = param_1[2];
  ExceptionList = &local_10;
  ppvVar2 = &local_10;
  if (param_2 < param_1[1]) {
    do {
      local_8 = 0;
      CHATMESSAGE_Unlink();
      local_8 = 0xffffffff;
      CHATMESSAGE_Unlink();
      param_2 = param_2 + 1;
      ppvVar2 = ExceptionList;
    } while (param_2 < param_1[1]);
  }
  ExceptionList = ppvVar2;
  *param_1 = uVar6;
  uVar3 = SMem3_ReallocCopyZeroTail(uVar1,uVar6 * 0x50,s___AUCHATMESSAGE___00874074,0xfffffffe,0x10);
  param_1[2] = uVar3;
  if (uVar3 == 0) {
    uVar3 = SMem3_AllocThenZeroIfFlag8(uVar6 * 0x50,s___AUCHATMESSAGE___00874074,0xfffffffe,0);
    param_1[2] = uVar3;
    if (uVar1 != 0) {
      local_18 = param_1[1];
      if (uVar6 < param_1[1]) {
        local_18 = uVar6;
      }
      if (local_18 != 0) {
        param_2 = 0;
        uVar6 = uVar1;
        do {
          puVar4 = (undefined4 *)(param_1[2] + param_2);
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = 0;
            puVar4[1] = 0;
            puVar7 = (undefined4 *)(uVar6 + 8);
            puVar8 = puVar4 + 2;
            for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar8 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar8 = puVar8 + 1;
            }
            puVar4[0x12] = *(undefined4 *)(uVar6 + 0x48);
            puVar4[0x13] = *(undefined4 *)(uVar6 + 0x4c);
          }
          local_8 = 1;
          CHATMESSAGE_Unlink();
          local_8 = 0xffffffff;
          CHATMESSAGE_Unlink();
          param_2 = param_2 + 0x50;
          uVar6 = uVar6 + 0x50;
          local_18 = local_18 - 1;
        } while (local_18 != 0);
      }
      SMem3_FreeLockedAlways1(uVar1,s___AUCHATMESSAGE___00874074,0xfffffffe,0);
    }
  }
  ExceptionList = local_10;
  return;
}

