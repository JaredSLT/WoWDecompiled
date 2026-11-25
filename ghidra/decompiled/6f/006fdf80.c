
uint __fastcall lparser_indexupvalue(int *param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint local_8;
  
  iVar2 = *param_1;
  local_8 = 0;
  if (*(byte *)(iVar2 + 0x44) != 0) {
    piVar5 = param_1 + 0xf;
    do {
      if ((piVar5[-1] == *param_3) && (*piVar5 == param_3[1])) {
        return local_8;
      }
      local_8 = local_8 + 1;
      piVar5 = piVar5 + 5;
    } while ((int)local_8 < (int)(uint)*(byte *)(iVar2 + 0x44));
  }
  luaX_checklimit(0x20,s_upvalues_00871e94);
  if (*(int *)(*param_1 + 0x24) < (int)(*(byte *)(iVar2 + 0x44) + 1)) {
    uVar3 = luaM_growaux((int *)(*param_1 + 0x24),4,0x7ffffffd,&DAT_00882748);
    *(undefined4 *)(*param_1 + 0x1c) = uVar3;
  }
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + (uint)*(byte *)(iVar2 + 0x44) * 4) = param_2;
  piVar5 = param_1 + (uint)*(byte *)(iVar2 + 0x44) * 5 + 0xe;
  for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = *param_3;
    param_3 = param_3 + 1;
    piVar5 = piVar5 + 1;
  }
  bVar1 = *(byte *)(iVar2 + 0x44);
  *(byte *)(iVar2 + 0x44) = bVar1 + 1;
  return (uint)bVar1;
}

