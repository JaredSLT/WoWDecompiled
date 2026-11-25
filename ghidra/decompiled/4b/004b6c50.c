
void __fastcall UIBindings_Construct(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  int local_c;
  undefined4 *local_8;
  
  piVar1 = param_1 + 3;
  puVar2 = param_1 + 4;
  *puVar2 = 0;
  param_1[5] = 0;
  *piVar1 = 0;
  KEYCOMMAND_InitSentinel();
  *puVar2 = puVar2;
  *piVar1 = -0x22222223;
  param_1[5] = (uint)puVar2 | 1;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[2] = &PTR_FUN_0080692c;
  param_1[6] = 0;
  if (*piVar1 != 0xc) {
    puVar2 = param_1 + 4;
    while (((param_1[5] & 1) == 0 && (param_1[5] != 0))) {
      KEYCOMMAND_UnlinkNode();
    }
    *puVar2 = puVar2;
    *piVar1 = 0xc;
    param_1[5] = (uint)puVar2 | 1;
  }
  local_8 = param_1 + 0xc;
  param_1[0xb] = 0xffffffff;
  puVar6 = param_1 + 0xf;
  local_c = 4;
  do {
    puVar3 = puVar6 + -2;
    puVar6[-1] = 0;
    *puVar6 = 0;
    *puVar3 = 0;
    KEYBINDING_InitSentinel();
    *puVar3 = 0xdddddddd;
    KEYBINDING_InitSentinel();
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6[5] = 0;
    *local_8 = &PTR_FUN_0080691c;
    puVar6[1] = 0;
    if (*puVar3 != 0xc) {
      while ((uVar5 = *puVar6, (uVar5 & 1) == 0 && (uVar5 != 0))) {
        TSExplicitList_KEYBINDING_LinkOrSentinel(uVar5);
        KEYBINDING_UnlinkNode();
      }
      puVar4 = puVar6 + -1;
      *puVar4 = (uint)puVar4;
      *puVar3 = 0xc;
      *puVar6 = (uint)puVar4 | 1;
    }
    puVar6[6] = 0xffffffff;
    local_8 = local_8 + 10;
    puVar6 = puVar6 + 10;
    local_c = local_c + -1;
  } while (local_c != 0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  return;
}

