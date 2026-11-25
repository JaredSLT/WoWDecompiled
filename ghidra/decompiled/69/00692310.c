
void __fastcall Cmd_SumTerrainTextureBytes(int *param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  
  *param_1 = 0;
  *param_2 = 0;
  bVar2 = false;
  if (((DAT_00c96088 & 1) != 0) || (uVar3 = DAT_00c96088, DAT_00c96088 == 0)) {
    uVar3 = 0;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar6 = *(int *)(uVar3 + 4);
    uVar5 = *(uint *)(iVar6 + 0x274);
    uVar3 = *(uint *)(DAT_00c96080 + 4 + uVar3);
    if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
      uVar5 = 0;
    }
    while (((uVar5 & 1) == 0 && (uVar5 != 0))) {
      uVar7 = *(uint *)(*(int *)(iVar6 + 0x26c) + uVar5 + 4);
      iVar1 = *(int *)(uVar5 + 4);
      uVar5 = uVar7;
      if (*(int *)(iVar1 + 0x13c) == 0) {
        if (*(int *)(iVar1 + 0x140) != 0) {
          *param_2 = *param_2 + 1;
          if (DAT_00c63284 == 0) {
            iVar4 = *param_1 + 0x2000;
          }
          else {
            iVar4 = *param_1 + 0x800;
          }
          *param_1 = iVar4;
        }
        uVar7 = 0;
        if (*(int *)(iVar1 + 0x138) != 0) {
          piVar8 = (int *)(iVar1 + 0x128);
          do {
            if ((*(byte *)(*piVar8 + 9) & 1) != 0) {
              *param_2 = *param_2 + 1;
              if (DAT_00c63284 == 0) {
                iVar4 = *param_1 + 0x2000;
              }
              else {
                iVar4 = *param_1 + 0x800;
              }
              *param_1 = iVar4;
            }
            uVar7 = uVar7 + 1;
            piVar8 = piVar8 + 1;
          } while (uVar7 < *(uint *)(iVar1 + 0x138));
        }
      }
      else {
        *param_2 = *param_2 + 1;
        bVar2 = true;
        if (DAT_00c63284 == 0) {
          *param_1 = *param_1 + 0x4000;
        }
        else {
          *param_1 = *param_1 + 0x1000;
        }
      }
    }
  }
  if (!bVar2) {
    *param_2 = *param_2 + DAT_00ca82e8 + DAT_00cac3b8;
    if (DAT_00c63284 != 0) {
      iVar6 = *param_1 + DAT_00cac3b8 * 0x800;
      *param_1 = iVar6;
      *param_1 = DAT_00ca82e8 * 0x800 + iVar6;
      return;
    }
    iVar6 = *param_1 + DAT_00cac3b8 * 0x2000;
    *param_1 = iVar6;
    *param_1 = DAT_00ca82e8 * 0x2000 + iVar6;
    return;
  }
  *param_2 = *param_2 + DAT_00cac3b8;
  if (DAT_00c63284 != 0) {
    *param_1 = *param_1 + DAT_00cac3b8 * 0x1000;
    return;
  }
  *param_1 = *param_1 + DAT_00cac3b8 * 0x4000;
  return;
}

