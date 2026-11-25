
void __fastcall SCmd_StoreParsedNumber(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_8;
  
  local_8 = 0;
  if (((byte)*(undefined4 *)(param_1 + 8) & 1) == 1) {
    uVar1 = Crt_strtol(param_2,&local_8);
  }
  else {
    uVar1 = Crt_strtoul(param_2,&local_8,0);
  }
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  if (local_8 == 0) {
    iVar2 = SStr_Len(param_2);
    *param_3 = iVar2;
  }
  else {
    *param_3 = local_8 - param_2;
  }
  if (*(undefined4 **)(param_1 + 0x2c) != (undefined4 *)0x0) {
    uVar4 = 4;
    if (*(uint *)(param_1 + 0x30) < 5) {
      uVar4 = *(uint *)(param_1 + 0x30);
    }
    puVar5 = (undefined4 *)(param_1 + 0x3c);
    puVar6 = *(undefined4 **)(param_1 + 0x2c);
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
  }
  return;
}

