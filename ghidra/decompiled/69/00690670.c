
void __thiscall Water0Ripple_Resize(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar2 = param_2;
  uVar1 = param_1[2];
  if (param_2 < param_1[1]) {
    do {
      NTempest_C3Vector_FreeStorage();
      Water0Ripple_UnlinkNode();
      Water0Ripple_UnlinkNode();
      param_2 = param_2 + 1;
    } while (param_2 < param_1[1]);
  }
  *param_1 = uVar2;
  uVar3 = SMem3_ReallocCopyZeroTail(uVar1,uVar2 * 0x50,s___AVWater0Ripple___0086a294,0xfffffffe,0x10);
  param_1[2] = uVar3;
  if (uVar3 == 0) {
    uVar3 = SMem3_AllocThenZeroIfFlag8(uVar2 * 0x50,s___AVWater0Ripple___0086a294,0xfffffffe,0);
    param_1[2] = uVar3;
    if (uVar1 != 0) {
      param_2 = param_1[1];
      if (uVar2 < param_1[1]) {
        param_2 = uVar2;
      }
      if (param_2 != 0) {
        puVar5 = (undefined4 *)(uVar1 + 0x44);
        do {
          puVar4 = (undefined4 *)((int)puVar5 + param_1[2] + (-0x44 - uVar1));
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = puVar5[-0x11];
            puVar4[1] = puVar5[-0x10];
            puVar4[2] = puVar5[-0xf];
            puVar4[3] = puVar5[-0xe];
            puVar4[4] = puVar5[-0xd];
            puVar4[5] = puVar5[-0xc];
            puVar4[6] = puVar5[-0xb];
            puVar4[7] = puVar5[-10];
            puVar4[8] = puVar5[-9];
            puVar4[9] = puVar5[-8];
            puVar4[10] = puVar5[-7];
            puVar4[0xb] = puVar5[-6];
            puVar4[0xc] = 0;
            puVar4[0xd] = 0;
            puVar4[0xe] = 0;
            puVar4[0xf] = 0;
            puVar4[0x10] = 0;
            puVar4[0x11] = 0;
            puVar4[0x12] = 0;
            C3Vector_AssignArray(*puVar5,puVar5[1]);
            puVar4[0x13] = puVar5[2];
          }
          NTempest_C3Vector_FreeStorage();
          Water0Ripple_UnlinkNode();
          Water0Ripple_UnlinkNode();
          puVar5 = puVar5 + 0x14;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
      SMem3_FreeLockedAlways1(uVar1,s___AVWater0Ripple___0086a294,0xfffffffe,0);
    }
  }
  return;
}

