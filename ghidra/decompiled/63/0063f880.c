
/* re-data.md: introduced as the function */

uint * __fastcall CONSOLECOMMAND_LookupTokenC4ee08(undefined1 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined1 *puVar5;
  int local_8;
  
  puVar5 = &DAT_00c4ee08;
  iVar3 = 0x3f;
  do {
    iVar1 = KeyBinding_NextUtf8Codepoint();
    if (((iVar1 == -1) || (iVar1 == 0x20)) || (iVar3 < local_8)) break;
    iVar1 = local_8;
    if (0 < local_8) {
      iVar3 = iVar3 - local_8;
      iVar1 = 0;
      do {
        *puVar5 = *param_1;
        puVar5 = puVar5 + 1;
        param_1 = param_1 + 1;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    local_8 = iVar1 + -1;
  } while (0 < iVar3);
  *puVar5 = 0;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = &DAT_00c4ee08;
  }
  if (param_3 != (undefined4 *)0x0) {
    iVar3 = KeyBinding_NextUtf8Codepoint();
    while ((iVar3 != -1 && (iVar3 == 0x20))) {
      param_1 = param_1 + local_8;
      iVar3 = KeyBinding_NextUtf8Codepoint();
    }
    *param_3 = param_1;
  }
  if (DAT_00c4f86c != 0xffffffff) {
    uVar2 = SStr_JenkinsHashNorm(&DAT_00c4ee08);
    puVar4 = *(uint **)(DAT_00c4f864 + 8 + (DAT_00c4f86c & uVar2) * 0xc);
    if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) {
      puVar4 = (uint *)0x0;
    }
    for (; (((uint)puVar4 & 1) == 0 && (puVar4 != (uint *)0x0));
        puVar4 = *(uint **)((int)puVar4 + *(int *)(DAT_00c4f864 + (DAT_00c4f86c & uVar2) * 0xc) + 4)
        ) {
      if ((*puVar4 == uVar2) &&
         (((undefined1 *)puVar4[5] == &DAT_00c4ee08 ||
          (iVar3 = SStr_CmpNI((undefined1 *)puVar4[5],&DAT_00c4ee08,0x7fffffff), iVar3 == 0)))) {
        return puVar4;
      }
    }
  }
  return (uint *)0x0;
}

