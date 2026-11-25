
int __fastcall FontFace_FinishSfntLoadAndCharmaps(undefined4 param_1,int param_2)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  int local_c;
  char local_6;
  
  iVar6 = *(int *)(param_2 + 0x210);
  iVar3 = FontFace_FindRec16ById();
  bVar9 = iVar3 != 0;
  local_6 = '\0';
  if (!bVar9) {
    iVar3 = (**(code **)(iVar6 + 0x54))();
    local_6 = '\x01' - (iVar3 != 0);
    if (local_6 != '\0') goto LAB_007d8978;
  }
  iVar3 = (**(code **)(iVar6 + 0x20))();
  if (iVar3 != 0) {
    return iVar3;
  }
LAB_007d8978:
  iVar3 = (**(code **)(iVar6 + 0x2c))();
  if ((((((iVar3 == 0) && (iVar3 = (**(code **)(iVar6 + 0x28))(), iVar3 == 0)) &&
        (iVar3 = (**(code **)(iVar6 + 0x38))(), iVar3 == 0)) &&
       (iVar3 = (**(code **)(iVar6 + 0x34))(), iVar3 == 0)) &&
      ((local_6 != '\0' ||
       (((iVar3 = (**(code **)(iVar6 + 0x24))(0), iVar3 == 0 &&
         (iVar3 = (**(code **)(iVar6 + 0x24))(1), iVar3 == 0)) &&
        (iVar3 = (**(code **)(iVar6 + 0x30))(), iVar3 == 0)))))) &&
     ((((*(code **)(iVar6 + 0x5c) == (code *)0x0 ||
        (iVar3 = (**(code **)(iVar6 + 0x5c))(), iVar3 == 0)) || ((iVar3 == 0x420 && (bVar9)))) &&
      ((((iVar3 = (**(code **)(iVar6 + 0x40))(), iVar3 == 0 &&
         (iVar3 = (**(code **)(iVar6 + 0x4c))(), iVar3 == 0)) &&
        (iVar3 = (**(code **)(iVar6 + 0x48))(), iVar3 == 0)) &&
       (iVar3 = (**(code **)(iVar6 + 0x50))(), iVar3 == 0)))))) {
    uVar4 = FontFace_DupNameStringEn();
    *(undefined4 *)(param_2 + 0x14) = uVar4;
    uVar4 = FontFace_DupNameStringEn();
    *(undefined4 *)(param_2 + 0x18) = uVar4;
    uVar5 = bVar9 | 0x218;
    if (*(int *)(param_2 + 0x1dc) != 0) {
      uVar5 = bVar9 | 0x21c;
    }
    if (*(char *)(param_2 + 0x128) != '\0') {
      uVar5 = uVar5 | 0x20;
    }
    if (*(int *)(param_2 + 0x2a8) != 0) {
      uVar5 = uVar5 | 0x40;
    }
    *(uint *)(param_2 + 8) = uVar5;
    uVar5 = 0;
    if ((bVar9) && (*(short *)(param_2 + 0x16c) != -1)) {
      uVar5 = (uint)((*(ushort *)(param_2 + 0x1ac) & 1) != 0);
      if ((*(ushort *)(param_2 + 0x1ac) & 0x20) != 0) {
        uVar5 = uVar5 | 2;
      }
    }
    else {
      if ((*(ushort *)(param_2 + 0xcc) & 1) != 0) {
        uVar5 = 2;
      }
      if ((*(ushort *)(param_2 + 0xcc) & 2) != 0) {
        uVar5 = uVar5 | 1;
      }
    }
    piVar8 = *(int **)(param_2 + 500);
    *(uint *)(param_2 + 0xc) = uVar5;
    *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 0x1f0);
    iVar3 = FT_Mem_AllocZero(param_2 + 0x28);
    if (iVar3 == 0) {
      local_c = 0;
      if (0 < *(int *)(param_2 + 0x24)) {
        do {
          *piVar8 = param_2;
          *(short *)(piVar8 + 2) = (short)piVar8[3];
          *(undefined2 *)((int)piVar8 + 10) = *(undefined2 *)((int)piVar8 + 0xe);
          iVar6 = cinu_LookupMappedValue();
          piVar8[1] = iVar6;
          if ((*(int *)(param_2 + 0x5c) == 0) && (iVar6 == 0x756e6963)) {
            *(int **)(param_2 + 0x5c) = piVar8;
          }
          *(int **)(*(int *)(param_2 + 0x28) + local_c * 4) = piVar8;
          local_c = local_c + 1;
          piVar8 = piVar8 + 0xe;
        } while (local_c < *(int *)(param_2 + 0x24));
      }
      if (*(int *)(param_2 + 0x260) == 0) {
        *(undefined4 *)(param_2 + 0x1c) = 0;
        *(undefined4 *)(param_2 + 0x20) = 0;
      }
      else {
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 2;
        *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x260);
        iVar6 = FT_Mem_AllocZero(param_2 + 0x20);
        if (iVar6 != 0) {
          return iVar6;
        }
        iVar3 = 0;
        if (0 < *(int *)(param_2 + 0x260)) {
          iVar7 = 0;
          iVar6 = 0;
          do {
            *(ushort *)(*(int *)(param_2 + 0x20) + 2 + iVar6 * 4) =
                 (ushort)*(byte *)(iVar7 + 0x2c + *(int *)(param_2 + 0x264));
            *(ushort *)(*(int *)(param_2 + 0x20) + iVar6 * 4) =
                 (ushort)*(byte *)(iVar7 + 0x2d + *(int *)(param_2 + 0x264));
            iVar6 = iVar6 + 1;
            iVar7 = iVar7 + 0x30;
          } while (iVar6 < *(int *)(param_2 + 0x260));
        }
      }
      if (bVar9) {
        *(int *)(param_2 + 0x38) = (int)*(short *)(param_2 + 0xc6);
        *(int *)(param_2 + 0x34) = (int)*(short *)(param_2 + 0xc4);
        *(int *)(param_2 + 0x3c) = (int)*(short *)(param_2 + 200);
        *(undefined2 *)(param_2 + 0x44) = *(undefined2 *)(param_2 + 0xb2);
        *(int *)(param_2 + 0x40) = (int)*(short *)(param_2 + 0xca);
        *(short *)(param_2 + 0x46) = *(short *)(param_2 + 0xdc);
        *(short *)(param_2 + 0x48) = *(short *)(param_2 + 0xde);
        sVar1 = *(short *)(param_2 + 0xdc) +
                (*(short *)(param_2 + 0xe0) - *(short *)(param_2 + 0xde));
        *(short *)(param_2 + 0x4a) = sVar1;
        if (*(short *)(param_2 + 0xe0) == 0) {
          iVar6 = sVar1 * 0x73 + 0x32;
          *(short *)(param_2 + 0x4a) =
               ((short)(iVar6 / 100) + (short)(iVar6 >> 0x1f)) -
               (short)((longlong)iVar6 * 0x51eb851f >> 0x3f);
        }
        *(undefined2 *)(param_2 + 0x4c) = *(undefined2 *)(param_2 + 0xe2);
        if (*(char *)(param_2 + 0x128) == '\0') {
          uVar2 = *(undefined2 *)(param_2 + 0x4a);
        }
        else {
          uVar2 = *(undefined2 *)(param_2 + 0x136);
        }
        *(undefined2 *)(param_2 + 0x4e) = uVar2;
        *(undefined2 *)(param_2 + 0x50) = *(undefined2 *)(param_2 + 0x1d8);
        *(undefined2 *)(param_2 + 0x52) = *(undefined2 *)(param_2 + 0x1da);
      }
    }
  }
  return iVar3;
}

