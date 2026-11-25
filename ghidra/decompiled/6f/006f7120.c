
void __fastcall luaC_callGCTm(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((*(byte *)(*(int *)(param_2 + 8) + 6) & 4) == 0) {
    puVar4 = (undefined4 *)luaT_gettm(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x88));
    if (puVar4 != (undefined4 *)0x0) {
      puVar1 = *(undefined4 **)(param_1 + 8);
      *puVar1 = *puVar4;
      puVar1[1] = puVar4[1];
      puVar1[2] = puVar4[2];
      puVar1[3] = puVar4[3];
      if (puVar4[1] == 0) {
        puVar1[1] = DAT_00ceeac0;
      }
      else if (DAT_00ceeac4 != 0) {
        DAT_00ceeac0 = puVar4[1];
      }
      iVar2 = *(int *)(param_1 + 8);
      *(undefined4 *)(iVar2 + 0x10) = 7;
      iVar3 = DAT_00ceeac0;
      *(int *)(iVar2 + 0x18) = param_2;
      *(int *)(iVar2 + 0x14) = iVar3;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x20;
      luaD_call(0);
    }
  }
  return;
}

