
void __fastcall luaO_pushstr(int param_1,char *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (param_2 == (char *)0x0) {
    param_2 = &DAT_00871708;
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  *puVar2 = 4;
  uVar4 = 0xffffffff;
  puVar2[1] = DAT_00ceeac0;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  uVar3 = luaS_newlstr(~uVar4 - 1);
  puVar2[2] = uVar3;
  if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 8) < 0x11) {
    luaD_growstack();
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
  return;
}

