
void __fastcall luaX_read_numeral(uint *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  if (*(uint *)(param_1[0xf] + 4) < 5) {
    luaZ_openspace(0x20);
  }
  if (param_2 != 0) {
    **(undefined1 **)param_1[0xf] = 0x2e;
    iVar5 = 1;
  }
  while( true ) {
    if (DAT_00831710 < 2) {
      uVar4 = (byte)PTR_DAT_0083171c[*param_1 * 2] & 4;
    }
    else {
      uVar4 = Crt_IsCtypeMask(*param_1,4);
    }
    if (uVar4 == 0) break;
    if (*(uint *)(param_1[0xf] + 4) < iVar5 + 5U) {
      luaZ_openspace(iVar5 + 0x20);
    }
    *(char *)(iVar5 + *(int *)param_1[0xf]) = (char)*param_1;
    iVar6 = *(int *)param_1[0xe];
    iVar5 = iVar5 + 1;
    *(int *)param_1[0xe] = iVar6 + -1;
    if (iVar6 == 0) {
      uVar4 = luaZ_fill();
      *param_1 = uVar4;
    }
    else {
      pbVar2 = *(byte **)(param_1[0xe] + 4);
      bVar1 = *pbVar2;
      *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
      *param_1 = (uint)bVar1;
    }
  }
  iVar6 = iVar5;
  if (*param_1 == 0x2e) {
    *(char *)(iVar5 + *(int *)param_1[0xf]) = (char)*param_1;
    iVar3 = *(int *)param_1[0xe];
    iVar6 = iVar5 + 1;
    *(int *)param_1[0xe] = iVar3 + -1;
    if (iVar3 == 0) {
      uVar4 = luaZ_fill();
    }
    else {
      pbVar2 = *(byte **)(param_1[0xe] + 4);
      uVar4 = (uint)*pbVar2;
      *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
    }
    *param_1 = uVar4;
    if (uVar4 == 0x2e) {
      *(char *)(iVar6 + *(int *)param_1[0xf]) = (char)*param_1;
      iVar6 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar6 + -1;
      if (iVar6 == 0) {
        uVar4 = luaZ_fill();
      }
      else {
        pbVar2 = *(byte **)(param_1[0xe] + 4);
        uVar4 = (uint)*pbVar2;
        *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
      }
      *param_1 = uVar4;
      *(undefined1 *)(iVar5 + 2 + *(int *)param_1[0xf]) = 0;
      iVar6 = iVar5 + 3;
      LuaLex_SyntaxError_EosOrField3c(0x11d);
    }
  }
  while( true ) {
    if (DAT_00831710 < 2) {
      uVar4 = (byte)PTR_DAT_0083171c[*param_1 * 2] & 4;
    }
    else {
      uVar4 = Crt_IsCtypeMask(*param_1,4);
    }
    if (uVar4 == 0) break;
    if (*(uint *)(param_1[0xf] + 4) < iVar6 + 5U) {
      luaZ_openspace(iVar6 + 0x20);
    }
    *(char *)(iVar6 + *(int *)param_1[0xf]) = (char)*param_1;
    iVar5 = *(int *)param_1[0xe];
    iVar6 = iVar6 + 1;
    *(int *)param_1[0xe] = iVar5 + -1;
    if (iVar5 == 0) {
      uVar4 = luaZ_fill();
      *param_1 = uVar4;
    }
    else {
      pbVar2 = *(byte **)(param_1[0xe] + 4);
      bVar1 = *pbVar2;
      *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
      *param_1 = (uint)bVar1;
    }
  }
  if ((*param_1 == 0x65) || (*param_1 == 0x45)) {
    *(char *)(iVar6 + *(int *)param_1[0xf]) = (char)*param_1;
    iVar5 = *(int *)param_1[0xe];
    iVar6 = iVar6 + 1;
    *(int *)param_1[0xe] = iVar5 + -1;
    if (iVar5 == 0) {
      uVar4 = luaZ_fill();
    }
    else {
      pbVar2 = *(byte **)(param_1[0xe] + 4);
      uVar4 = (uint)*pbVar2;
      *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
    }
    *param_1 = uVar4;
    if ((uVar4 != 0x2b) && (uVar4 != 0x2d)) goto LAB_006fff23;
    *(char *)(iVar6 + *(int *)param_1[0xf]) = (char)*param_1;
    while( true ) {
      iVar5 = *(int *)param_1[0xe];
      iVar6 = iVar6 + 1;
      *(int *)param_1[0xe] = iVar5 + -1;
      if (iVar5 == 0) {
        uVar4 = luaZ_fill();
      }
      else {
        pbVar2 = *(byte **)(param_1[0xe] + 4);
        uVar4 = (uint)*pbVar2;
        *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
      }
      *param_1 = uVar4;
LAB_006fff23:
      if (DAT_00831710 < 2) {
        uVar4 = (byte)PTR_DAT_0083171c[*param_1 * 2] & 4;
      }
      else {
        uVar4 = Crt_IsCtypeMask(*param_1,4);
      }
      if (uVar4 == 0) break;
      if (*(uint *)(param_1[0xf] + 4) < iVar6 + 5U) {
        luaZ_openspace(iVar6 + 0x20);
      }
      *(char *)(iVar6 + *(int *)param_1[0xf]) = (char)*param_1;
    }
  }
  *(undefined1 *)(iVar6 + *(int *)param_1[0xf]) = 0;
  iVar5 = luaO_str2d();
  if (iVar5 == 0) {
    LuaLex_SyntaxError_EosOrField3c(0x11d);
  }
  return;
}

