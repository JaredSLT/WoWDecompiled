
void __fastcall CSimpleEditBox_RebuildUtf8RunTable(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined1 local_14 [4];
  int local_10;
  uint local_c;
  uint local_8;
  
  pcVar4 = *(char **)(param_1 + 0x32c);
  puVar5 = *(undefined4 **)(param_1 + 0x330);
  for (uVar1 = *(uint *)(param_1 + 0x344) & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar3 = 0;
  local_8 = 0;
  for (iVar2 = 0; local_10 = param_1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar5 = 0;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  while ((pcVar4 != (char *)0x0 && (*pcVar4 != '\0'))) {
    iVar2 = CGxFont_ClassifyPipeOrNewline(0,0,local_14);
    if (iVar2 == 4) {
      local_8 = local_8 | 0x80000000;
    }
    *(uint *)(*(int *)(local_10 + 0x330) + iVar3 * 4) = local_c & 0xffff | iVar2 << 0x10 | local_8;
    iVar3 = iVar3 + local_c;
    pcVar4 = pcVar4 + local_c;
    if (iVar2 == 5) {
      local_8 = local_8 & 0x7fffffff;
    }
  }
  return;
}

