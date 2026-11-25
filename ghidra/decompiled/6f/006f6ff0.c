
void __fastcall luaC_separateudata(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_c;
  undefined4 *local_8;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x14);
  local_8 = &local_c;
  local_c = 0;
  puVar2 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x14);
  while (puVar1 != (undefined4 *)0x0) {
    puVar4 = puVar1;
    if (((*(byte *)((int)puVar1 + 5) & 0x11) == 0) && ((*(byte *)((int)puVar1 + 5) & 2) != 0)) {
      if (((*(byte *)(puVar1[2] + 6) & 4) == 0) &&
         (iVar3 = luaT_gettm(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x88)), iVar3 != 0)) {
        *puVar2 = *puVar1;
        *puVar1 = 0;
        *local_8 = puVar1;
        puVar4 = puVar2;
        local_8 = puVar1;
      }
      else {
        *(byte *)((int)puVar1 + 5) = *(byte *)((int)puVar1 + 5) & 0xfd;
      }
    }
    puVar2 = puVar4;
    puVar1 = (undefined4 *)*puVar4;
  }
  *local_8 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18) = local_c;
  return;
}

