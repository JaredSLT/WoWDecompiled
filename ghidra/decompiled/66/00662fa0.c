
uint __thiscall
VirtualAllocStream_ReadAligned(int param_1,undefined4 *param_2,uint param_3,int param_4,uint param_5,int *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  int local_c;
  uint local_8;
  
  if ((((uint)param_2 & *(uint *)(param_1 + 0x1c)) == 0) &&
     ((param_5 & *(uint *)(param_1 + 0x1c)) == 0)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 4))(param_2,param_3,param_4,param_5,param_6);
    return uVar1;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  local_c = 0;
  uVar1 = CONCAT31((int3)((uint)*(int *)(param_1 + 0x18) >> 8),1);
  if (param_5 != 0) {
    while( true ) {
      uVar2 = param_5;
      if (0xfffff < param_5) {
        uVar2 = 0x100000;
      }
      uVar1 = *(uint *)(param_1 + 0x1c);
      uVar3 = uVar2;
      if ((uVar2 & uVar1) != 0) {
        uVar3 = uVar1 + uVar2 & ~uVar1;
      }
      uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 4))
                        (*(undefined4 *)(param_1 + 0x18),param_3,param_4,uVar3,&local_8);
      if ((char)uVar1 == '\0') break;
      local_8 = uVar3;
      if (uVar2 <= uVar3) {
        local_8 = uVar2;
      }
      puVar4 = *(undefined4 **)(param_1 + 0x18);
      puVar5 = param_2;
      for (uVar3 = local_8 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar3 = local_8 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      param_2 = (undefined4 *)((int)param_2 + local_8);
      bVar6 = CARRY4(param_3,local_8);
      param_3 = param_3 + local_8;
      param_4 = param_4 + (uint)bVar6;
      param_5 = param_5 - local_8;
      local_c = local_c + local_8;
      if ((local_8 < uVar2) || (param_5 == 0)) break;
    }
  }
  if (param_6 != (int *)0x0) {
    *param_6 = local_c;
    return uVar1;
  }
  return (uint)(param_5 == 0);
}

