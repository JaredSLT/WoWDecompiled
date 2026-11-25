
void __fastcall luaC_traversetable(int param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  int local_14;
  
  bVar4 = false;
  bVar5 = false;
  if ((*(byte *)(*(int *)(param_2 + 8) + 5) & 0x11) == 0) {
    Lua_GC_MarkLinkGrayByType();
  }
  if ((((*(byte *)(*(int *)(param_2 + 8) + 6) & 8) == 0) &&
      (piVar1 = (int *)luaT_gettm(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x8c)),
      piVar1 != (int *)0x0)) && (*piVar1 == 4)) {
    pcVar2 = _strchr((char *)(piVar1[2] + 0x10),0x6b);
    bVar4 = pcVar2 != (char *)0x0;
    pcVar2 = _strchr((char *)(piVar1[2] + 0x10),0x76);
    bVar5 = pcVar2 != (char *)0x0;
    if ((bVar4) || (bVar5)) {
      *(byte *)(param_2 + 5) = (bVar5 << 1 | bVar4) << 1 | *(byte *)(param_2 + 5) & 0xf9;
      if (bVar4) {
        if (bVar5) {
          piVar1 = (int *)(param_1 + 0xc);
        }
        else {
          piVar1 = (int *)(param_1 + 4);
        }
      }
      else {
        piVar1 = (int *)(param_1 + 8);
      }
      *(int *)(param_2 + 0x18) = *piVar1;
      *piVar1 = param_2;
      if (bVar5) goto LAB_006f7697;
    }
  }
  local_14 = *(int *)(param_2 + 0x1c);
  if (local_14 != 0) {
    iVar3 = local_14 << 4;
    do {
      iVar3 = iVar3 + -0x10;
      if ((3 < *(int *)(*(int *)(param_2 + 0xc) + iVar3)) &&
         ((*(byte *)(*(int *)(*(int *)(param_2 + 0xc) + iVar3 + 8) + 5) & 0x11) == 0)) {
        Lua_GC_MarkLinkGrayByType();
      }
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
LAB_006f7697:
  local_14 = 1 << (*(byte *)(param_2 + 7) & 0x1f);
  if (local_14 != 0) {
    iVar3 = local_14 * 0x28;
    do {
      iVar3 = iVar3 + -0x28;
      piVar1 = (int *)(*(int *)(param_2 + 0x10) + iVar3);
      if (*(int *)(*(int *)(param_2 + 0x10) + 0x10 + iVar3) != 0) {
        if (((3 < *piVar1) && ((*(byte *)(piVar1[2] + 5) & 0x11) == 0)) && (!bVar4)) {
          Lua_GC_MarkLinkGrayByType();
        }
        if (((3 < piVar1[4]) && ((*(byte *)(piVar1[6] + 5) & 0x11) == 0)) && (!bVar5)) {
          Lua_GC_MarkLinkGrayByType();
        }
      }
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}

