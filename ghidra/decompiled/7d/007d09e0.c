
int __fastcall FT_WinFnt_LoadMzNe_Res8008(int param_1)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  short local_24 [4];
  uint local_1c;
  int *local_18;
  int local_14;
  uint *local_10;
  short local_c [2];
  int local_8;
  
  local_18 = *(int **)(param_1 + 100);
  iVar1 = *(int *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  local_8 = param_1;
  iVar5 = FT_Stream_Seek();
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FT_Stream_UnpackFieldsByCodes(local_c);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = 2;
  if (local_c[0] == 0x5a4d) {
    iVar5 = FT_Stream_Seek();
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FT_Stream_UnpackFieldsByCodes(local_24);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = 2;
    if (local_24[0] == 0x454e) {
      uVar4 = 0;
      local_10 = (uint *)0x0;
      iVar5 = FT_Stream_Seek();
      if (iVar5 != 0) {
        return iVar5;
      }
      iVar5 = FT_Stream_EnterFrame();
      if (iVar5 != 0) {
        return iVar5;
      }
      local_1c = Cursor20_ReadU16IfPlus1();
      sVar2 = Cursor20_ReadU16IfPlus1();
      puVar9 = local_10;
      while (local_10 = puVar9, sVar2 != 0) {
        uVar3 = Cursor20_ReadU16IfPlus1();
        if (sVar2 == -0x7ff8) {
          iVar5 = FT_Stream_GetPos();
          puVar9 = (uint *)(iVar5 + 4 + (*(int *)(iVar1 + 0x20) - *(int *)(iVar1 + 0x24)));
          uVar4 = uVar3;
          break;
        }
        *(uint *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + (uint)uVar3 * 0xc + 4;
        sVar2 = Cursor20_ReadU16IfPlus1();
        puVar9 = local_10;
      }
      FT_Stream_ExitFrame();
      if ((uVar4 == 0) || (puVar9 == (uint *)0x0)) {
        return 2;
      }
      iVar5 = FT_Stream_Seek();
      if (iVar5 != 0) {
        return iVar5;
      }
      local_10 = (uint *)(local_8 + 0x88);
      local_14 = (uint)uVar4 * 0xa0;
      iVar5 = FT_Mem_AllocZero(local_10);
      if (iVar5 != 0) {
        return iVar5;
      }
      *(uint *)(local_8 + 0x84) = (uint)uVar4;
      iVar5 = FT_Stream_EnterFrame();
      if (iVar5 != 0) {
        return iVar5;
      }
      piVar7 = (int *)*local_10;
      local_18 = (int *)(local_14 + (int)piVar7);
      if (piVar7 < local_18) {
        local_10 = (uint *)(local_1c & 0xffff);
        do {
          uVar4 = Cursor20_ReadU16IfPlus1();
          *piVar7 = (uint)uVar4 << ((byte)local_10 & 0x1f);
          uVar6 = Cursor20_ReadU16IfPlus1();
          piVar7[1] = (int)local_10;
          piVar8 = piVar7 + 0x28;
          piVar7[0x27] = (uVar6 & 0xffff) << ((byte)local_10 & 0x1f);
          *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 8;
          piVar7 = piVar8;
        } while (piVar8 < local_18);
      }
      FT_Stream_ExitFrame();
      uVar6 = *(uint *)(local_8 + 0x88);
      local_1c = local_14 + uVar6;
      if (local_1c <= uVar6) {
        return 0;
      }
      while (iVar5 = FT_UnpackFieldsRejectUnless200Or300(), iVar5 == 0) {
        uVar6 = uVar6 + 0xa0;
        if (local_1c <= uVar6) {
          return 0;
        }
      }
    }
  }
  FT_ReleaseA0FramesThenFree();
  return iVar5;
}

