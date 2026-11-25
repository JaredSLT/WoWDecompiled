
void __fastcall luaD_poscall(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  if ((*(byte *)(param_1 + 0x30) & 2) != 0) {
    param_3 = (undefined4 *)luaD_callrethooks();
  }
  puVar2 = (undefined4 *)(*(int *)(param_1 + 0x14) + -0x18);
  *(undefined4 **)(param_1 + 0x14) = puVar2;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc) + -0x10);
  bVar3 = param_2 == 0;
  *(undefined4 *)(param_1 + 0xc) = *puVar2;
  puVar2 = puVar1;
  if (!bVar3) {
    do {
      puVar1 = puVar2;
      if (*(undefined4 **)(param_1 + 8) <= param_3) break;
      *puVar2 = *param_3;
      puVar2[1] = param_3[1];
      puVar2[2] = param_3[2];
      puVar2[3] = param_3[3];
      puVar1 = puVar2 + 4;
      if (param_3[1] == 0) {
        puVar2[1] = DAT_00ceeac0;
      }
      else if (DAT_00ceeac4 != 0) {
        DAT_00ceeac0 = param_3[1];
      }
      param_2 = param_2 + -1;
      param_3 = param_3 + 4;
      puVar2 = puVar1;
    } while (param_2 != 0);
    bVar3 = param_2 == 0;
  }
  puVar2 = puVar1;
  if (!bVar3 && -1 < param_2) {
    do {
      *puVar2 = 0;
      puVar1 = puVar2 + 4;
      param_2 = param_2 + -1;
      puVar2[1] = DAT_00ceeac0;
      puVar2 = puVar1;
    } while (param_2 != 0);
  }
  *(undefined4 **)(param_1 + 8) = puVar1;
  return;
}

