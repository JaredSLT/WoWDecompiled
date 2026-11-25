
void __thiscall EvtTimerPtr_EnsureIndex(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if (param_1[1] <= param_2) {
    uVar1 = param_2 + 1;
    if (*param_1 < uVar1) {
      uVar4 = param_1[3];
      if (uVar4 == 0) {
        if (uVar1 < 0x40) {
          uVar4 = uVar1;
          for (uVar5 = param_2 & uVar1; uVar5 != 0; uVar5 = uVar5 - 1 & uVar5) {
            uVar4 = uVar5;
          }
          if (uVar4 == 0) {
            uVar4 = 1;
          }
        }
        else {
          param_1[3] = 0x40;
          uVar4 = 0x40;
        }
      }
      uVar5 = uVar1;
      if (uVar1 % uVar4 != 0) {
        uVar5 = (uVar4 - uVar1 % uVar4) + uVar1;
      }
      uVar4 = param_1[2];
      *param_1 = uVar5;
      uVar2 = SMem3_ReallocCopyZeroTail(uVar4,uVar5 * 4,s__PAUEvtTimer___00832e0c,0xfffffffe,0x10);
      param_1[2] = uVar2;
      if (uVar2 == 0) {
        uVar2 = SMem3_AllocThenZeroIfFlag8(uVar5 * 4,s__PAUEvtTimer___00832e0c,0xfffffffe,0);
        param_1[2] = uVar2;
        if (uVar4 != 0) {
          if (param_1[1] <= uVar5) {
            uVar5 = param_1[1];
          }
          uVar2 = 0;
          if (uVar5 != 0) {
            do {
              puVar3 = (undefined4 *)(param_1[2] + uVar2 * 4);
              if (puVar3 != (undefined4 *)0x0) {
                *puVar3 = *(undefined4 *)(uVar2 * 4 + uVar4);
              }
              uVar2 = uVar2 + 1;
            } while (uVar2 < uVar5);
          }
          SMem3_FreeLockedAlways1(uVar4,s__PAUEvtTimer___00832e0c,0xfffffffe,0);
        }
      }
    }
    if (param_3 != 0) {
      puVar3 = (undefined4 *)(param_1[2] + param_1[1] * 4);
      for (uVar4 = (param_2 - param_1[1]) * 4 + 4 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(undefined1 *)puVar3 = 0;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
    }
    param_1[1] = uVar1;
  }
  return;
}

