
int __fastcall luaX_read_name(uint *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  if (*(uint *)(param_1[0xf] + 4) < 5) {
    luaZ_openspace(0x20);
  }
  do {
    if (*(uint *)(param_1[0xf] + 4) < iVar4 + 5U) {
      luaZ_openspace(iVar4 + 0x20);
    }
    *(char *)(iVar4 + *(int *)param_1[0xf]) = (char)*param_1;
    iVar1 = *(int *)param_1[0xe];
    iVar4 = iVar4 + 1;
    *(int *)param_1[0xe] = iVar1 + -1;
    if (iVar1 == 0) {
      uVar3 = luaZ_fill();
    }
    else {
      pbVar2 = *(byte **)(param_1[0xe] + 4);
      uVar3 = (uint)*pbVar2;
      *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
    }
    *param_1 = uVar3;
    if (DAT_00831710 < 2) {
      uVar3 = *(ushort *)(PTR_DAT_0083171c + uVar3 * 2) & 0x107;
    }
    else {
      uVar3 = Crt_IsCtypeMask(uVar3,0x107);
    }
  } while ((uVar3 != 0) || (*param_1 == 0x5f));
  *(undefined1 *)(iVar4 + *(int *)param_1[0xf]) = 0;
  return iVar4;
}

