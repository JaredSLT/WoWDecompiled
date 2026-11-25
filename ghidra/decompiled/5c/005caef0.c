
void __fastcall CGxFont_WriteMissingFaceTga(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_118 [260];
  undefined4 local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  iVar1 = SErr57_ReturnField24();
  local_14 = *(undefined4 *)(iVar1 + 0x14);
  local_8 = 0;
  uVar3 = 0;
  piVar2 = (int *)(param_1 + 0x18c);
  do {
    if (*piVar2 != 0) {
      local_8 = local_8 | 1 << ((byte)uVar3 & 0x1f);
    }
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 6;
  } while (uVar3 < 8);
  if (local_8 != 0) {
    uVar3 = *(uint *)(param_1 + 0x10);
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      uVar3 = 0;
    }
    for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(*(int *)(param_1 + 8) + uVar3 + 4))
    {
      uVar4 = 0;
      piVar2 = (int *)(uVar3 + 0xa0);
      do {
        if (*piVar2 != 0) {
          local_8 = local_8 & ~(1 << ((byte)uVar4 & 0x1f));
        }
        uVar4 = uVar4 + 1;
        piVar2 = piVar2 + 1;
      } while (uVar4 < 8);
    }
    piVar2 = (int *)(param_1 + 0x18c);
    iVar1 = 0;
    local_c = 0xa0;
    do {
      if ((*piVar2 != 0) && ((local_8 & 1 << ((byte)iVar1 & 0x1f)) == 0)) {
        local_10 = piVar2;
        SStr_PrintfVaStack(local_118,0x104,s__s__d__d_tga_0085f730,local_14,iVar1,
                     *(undefined4 *)(param_1 + 0x24c));
        CGxFont_CaptureOrthoQuadToTga(local_118);
        RetOnly_37(s__________________________________0085f6f4);
        RetOnly_37(s_____writing__s__0085f6e0,local_118,iVar1);
        uVar3 = *(uint *)(param_1 + 0x10);
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
            uVar3 = 0;
          }
          for (; (piVar2 = local_10, (uVar3 & 1) == 0 && (uVar3 != 0));
              uVar3 = *(uint *)(*(int *)(param_1 + 8) + uVar3 + 4)) {
            if (*(int *)(local_c + uVar3) != 0) {
              RetOnly_37(s______s_0085f6d8,*(undefined4 *)(uVar3 + 0x48));
            }
          }
        }
      }
      local_c = local_c + 4;
      piVar2 = piVar2 + 6;
      iVar1 = iVar1 + 1;
    } while (local_c < 0xc0);
  }
  return;
}

