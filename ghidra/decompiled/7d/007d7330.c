
int __fastcall FontFace_LoadNameRecs16OrErr434(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  local_c = *(undefined4 *)(param_2 + 0x1c);
  local_1c = param_1;
  iVar2 = (**(code **)(param_1 + 0x1f8))(param_2,local_20);
  if (iVar2 != 0) {
    return 0x434;
  }
  local_18 = FT_Stream_GetPos();
  local_10 = FT_Stream_UnpackFieldsByCodes(param_1 + 0x15c);
  if (((local_10 == 0) && (local_10 = FT_Mem_AllocZero(param_1 + 0x164), local_10 == 0)) &&
     (local_10 = FT_Stream_EnterFrame(), local_10 == 0)) {
    uVar4 = *(uint *)(param_1 + 0x164);
    local_14 = (uint)*(ushort *)(param_1 + 0x15e) * 0x10 + uVar4;
    local_8 = 0;
    if (uVar4 < local_14) {
      do {
        local_10 = 0;
        local_10 = FT_Stream_UnpackFieldsByCodes(uVar4);
        if (local_10 != 0) break;
        uVar3 = (uint)*(ushort *)(uVar4 + 10) + (uint)*(ushort *)(uVar4 + 8);
        if (local_8 < uVar3) {
          local_8 = uVar3;
        }
        uVar4 = uVar4 + 0x10;
      } while (uVar4 < local_14);
    }
    FT_Stream_ExitFrame();
    if (local_8 != 0) {
      piVar1 = (int *)(param_1 + 0x168);
      iVar2 = FT_Mem_AllocZero(piVar1);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = Stream_CopyFromOffsetOrErr55(*piVar1,local_8);
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar4 = *(uint *)(param_1 + 0x164);
      uVar3 = (uint)*(ushort *)(param_1 + 0x15e) * 0x10 + uVar4;
      for (; local_10 = 0, uVar4 < uVar3; uVar4 = uVar4 + 0x10) {
        *(uint *)(uVar4 + 0xc) = (uint)*(ushort *)(uVar4 + 10) + *piVar1;
      }
    }
    *(undefined2 *)(local_1c + 0x158) = *(undefined2 *)(param_1 + 0x15e);
  }
  return local_10;
}

