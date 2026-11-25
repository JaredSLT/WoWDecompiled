
void __thiscall CGxVertexPC_Grow(uint *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  uVar6 = param_2 + param_1[1];
  if (*param_1 < uVar6) {
    if (param_3 != 0) {
      uVar4 = param_1[3];
      if (uVar4 == 0) {
        if (uVar6 < 0x10) {
          uVar4 = uVar6;
          for (uVar2 = uVar6 - 1 & uVar6; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
            uVar4 = uVar2;
          }
          if (uVar4 == 0) {
            uVar4 = 1;
          }
        }
        else {
          param_1[3] = 0x10;
          uVar4 = 0x10;
        }
      }
      if (uVar6 % uVar4 != 0) {
        uVar6 = (uVar4 - uVar6 % uVar4) + uVar6;
      }
    }
    puVar1 = (undefined4 *)param_1[2];
    *param_1 = uVar6;
    uVar4 = SMem3_ReallocCopyZeroTail(puVar1,uVar6 << 4,s___AUCGxVertexPC___0086a2dc,0xfffffffe,0x10);
    param_1[2] = uVar4;
    if (uVar4 == 0) {
      uVar4 = SMem3_AllocThenZeroIfFlag8(uVar6 << 4,s___AUCGxVertexPC___0086a2dc,0xfffffffe,0);
      param_1[2] = uVar4;
      if (puVar1 != (undefined4 *)0x0) {
        param_3 = uVar6;
        if (param_1[1] <= uVar6) {
          param_3 = param_1[1];
        }
        if (param_3 != 0) {
          param_2 = 0;
          puVar5 = puVar1;
          do {
            puVar3 = (undefined4 *)(param_1[2] + param_2);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *puVar5;
              puVar3[1] = puVar5[1];
              puVar3[2] = puVar5[2];
              puVar3[3] = puVar5[3];
            }
            param_2 = param_2 + 0x10;
            puVar5 = puVar5 + 4;
            param_3 = param_3 - 1;
          } while (param_3 != 0);
        }
        SMem3_FreeLockedAlways1(puVar1,s___AUCGxVertexPC___0086a2dc,0xfffffffe,0);
      }
    }
  }
  return;
}

