
void __fastcall StormLog_FillSpaces(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = *(uint *)(param_1 + 0x11c);
  if (0 < (int)uVar2) {
    if (0x7f < (int)uVar2) {
      uVar2 = 0x80;
    }
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x114) + 0x124 + param_1);
    for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = 0x20202020;
      puVar3 = puVar3 + 1;
    }
    for (uVar1 = uVar2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar3 = 0x20;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x114) + uVar2 + 0x124 + param_1) = 0;
    *(uint *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + uVar2;
  }
  return;
}

