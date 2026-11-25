
undefined4 __thiscall FontHash_AllCodepointsPresent(int param_1,char *param_2)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  
  pcVar3 = param_2;
  do {
    do {
      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
        return 1;
      }
      uVar1 = KeyBinding_NextUtf8Codepoint();
      pcVar3 = pcVar3 + (int)param_2;
    } while ((uVar1 == 0xd) || (uVar1 == 10));
    if (*(uint *)(param_1 + 0x38) == 0xffffffff) {
      return 0;
    }
    puVar2 = *(uint **)(*(int *)(param_1 + 0x30) + (*(uint *)(param_1 + 0x38) & uVar1) * 0xc + 8);
    if ((((uint)puVar2 & 1) != 0) || (puVar2 == (uint *)0x0)) {
      puVar2 = (uint *)0x0;
    }
    while( true ) {
      if (((uint)puVar2 & 1) != 0) {
        return 0;
      }
      if (puVar2 == (uint *)0x0) {
        return 0;
      }
      if (*puVar2 == uVar1) break;
      puVar2 = *(uint **)((int)puVar2 +
                         *(int *)(*(int *)(param_1 + 0x30) +
                                 (uVar1 & *(uint *)(param_1 + 0x38)) * 0xc) + 4);
    }
  } while( true );
}

