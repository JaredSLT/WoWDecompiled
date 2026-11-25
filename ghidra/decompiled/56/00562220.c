
void __fastcall QuestCache_InitAllocatedNode(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  puVar1 = param_1 + 0x13;
  iVar2 = 4;
  do {
    puVar1[-4] = 0;
    *puVar1 = 1;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = param_1 + 0x1d;
  iVar2 = 6;
  do {
    puVar1[-6] = 0;
    *puVar1 = 1;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined1 *)(param_1 + 0xa7) = 0;
  *(undefined1 *)(param_1 + 0x2a7) = 0;
  *(undefined1 *)(param_1 + 0x4a7) = 0;
  puVar1 = param_1 + 0x537;
  param_1 = param_1 + 0x52b;
  iVar2 = 4;
  do {
    param_1[-4] = 0;
    *param_1 = 0;
    param_1[4] = 0;
    param_1[8] = 0;
    *(undefined1 *)puVar1 = 0;
    param_1 = param_1 + 1;
    puVar1 = puVar1 + 0x40;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

