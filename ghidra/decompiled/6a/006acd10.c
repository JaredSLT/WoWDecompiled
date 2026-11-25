
void __thiscall CGxVertexPC_Realloc(uint *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint local_c;
  
  puVar1 = (undefined4 *)param_1[2];
  *param_1 = param_2;
  uVar2 = SMem3_ReallocCopyZeroTail(puVar1,param_2 << 4,s___AUCGxVertexPC___0086a2dc,0xfffffffe,0x10);
  param_1[2] = uVar2;
  if (uVar2 == 0) {
    uVar2 = SMem3_AllocThenZeroIfFlag8(param_2 << 4,s___AUCGxVertexPC___0086a2dc,0xfffffffe,0);
    param_1[2] = uVar2;
    if (puVar1 != (undefined4 *)0x0) {
      local_c = param_1[1];
      if (param_2 < param_1[1]) {
        local_c = param_2;
      }
      if (local_c != 0) {
        param_2 = 0;
        puVar4 = puVar1;
        do {
          puVar3 = (undefined4 *)(param_1[2] + param_2);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *puVar4;
            puVar3[1] = puVar4[1];
            puVar3[2] = puVar4[2];
            puVar3[3] = puVar4[3];
          }
          param_2 = param_2 + 0x10;
          puVar4 = puVar4 + 4;
          local_c = local_c - 1;
        } while (local_c != 0);
      }
      SMem3_FreeLockedAlways1(puVar1,s___AUCGxVertexPC___0086a2dc,0xfffffffe,0);
    }
  }
  return;
}

