
void __thiscall DYNAMICELEMENTVERT_Reserve(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar5 = param_2 + param_1[1];
  if (*param_1 < uVar5) {
    if (param_3 != 0) {
      uVar3 = param_1[3];
      if (uVar3 == 0) {
        if (uVar5 < 10) {
          uVar3 = uVar5;
          for (uVar1 = uVar5 - 1 & uVar5; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
            uVar3 = uVar1;
          }
          if (uVar3 == 0) {
            uVar3 = 1;
          }
        }
        else {
          param_1[3] = 10;
          uVar3 = 10;
        }
      }
      if (uVar5 % uVar3 != 0) {
        uVar5 = (uVar3 - uVar5 % uVar3) + uVar5;
      }
    }
    uVar3 = param_1[2];
    *param_1 = uVar5;
    uVar1 = SMem3_ReallocCopyZeroTail(uVar3,uVar5 * 0x18,s___AUDYNAMICELEMENTVERT___0082f0d4,0xfffffffe,0x10);
    param_1[2] = uVar1;
    if (uVar1 == 0) {
      uVar1 = SMem3_AllocThenZeroIfFlag8(uVar5 * 0x18,s___AUDYNAMICELEMENTVERT___0082f0d4,0xfffffffe,0);
      param_1[2] = uVar1;
      if (uVar3 != 0) {
        param_3 = uVar5;
        if (param_1[1] <= uVar5) {
          param_3 = param_1[1];
        }
        if (param_3 != 0) {
          puVar4 = (undefined4 *)(uVar3 + 0x14);
          do {
            puVar2 = (undefined4 *)(param_1[2] + (-0x14 - uVar3) + (int)puVar4);
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = puVar4[-5];
              puVar2[1] = puVar4[-4];
              puVar2[2] = puVar4[-3];
              puVar2[3] = puVar4[-2];
              puVar2[4] = puVar4[-1];
              puVar2[5] = *puVar4;
            }
            puVar4 = puVar4 + 6;
            param_3 = param_3 - 1;
          } while (param_3 != 0);
        }
        SMem3_FreeLockedAlways1(uVar3,s___AUDYNAMICELEMENTVERT___0082f0d4,0xfffffffe,0);
      }
    }
  }
  return;
}

