
int __fastcall
CFF_FaceInit_OTTO(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 extraout_var;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  
  bVar8 = true;
  bVar1 = false;
  iVar2 = sfnt_ReturnModuleSlot14();
  if (iVar2 == 0) {
    return 2;
  }
  iVar3 = sfnt_ReturnModuleSlot14();
  iVar4 = FT_Stream_Seek();
  if (iVar4 == 0) {
    iVar4 = (**(code **)(iVar2 + 4))(param_3,param_4,param_5);
    if (iVar4 == 0) {
      if (*(int *)(param_2 + 0x94) != 0x4f54544f) {
        return 2;
      }
      if (param_3 < 0) {
        return 0;
      }
      bVar1 = true;
      iVar4 = (**(code **)(param_2 + 0x1f8))(param_1,0);
      bVar8 = iVar4 != 0;
      if (bVar8) {
        iVar2 = (**(code **)(iVar2 + 0x28))();
      }
      else {
        iVar2 = (**(code **)(iVar2 + 8))(param_3,param_4,param_5);
      }
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar4 = (**(code **)(param_2 + 0x1f8))(param_1,0);
    }
    else {
      iVar4 = FT_Stream_Seek();
    }
    if ((iVar4 == 0) && (iVar4 = FT_Mem_AllocZero(&param_5), iVar4 == 0)) {
      FT_Stream_GetPos();
      *(int *)(param_2 + 0x2b0) = param_5;
      iVar4 = CFF_OpenFont_ZeroDC_OrErr2(param_5);
      iVar2 = param_5;
      if ((iVar4 == 0) && (bVar8)) {
        if (iVar3 == 0) {
          return 2;
        }
        if (*(int *)(param_5 + 0x15c) == 0) {
          *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_5 + 0x78);
        }
        else {
          *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_5 + 0x174);
        }
        FT_DivFixShift16();
        *(undefined2 *)(param_2 + 0x44) = extraout_var;
        *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(iVar2 + 0x124);
        *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(iVar2 + 0x128);
        *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(iVar2 + 300);
        *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(iVar2 + 0x130);
        *(undefined2 *)(param_2 + 0x48) = *(undefined2 *)(param_2 + 0x38);
        *(undefined2 *)(param_2 + 0x46) = *(undefined2 *)(param_2 + 0x40);
        uVar5 = FT_CopyIndexedFrameAsCString();
        *(undefined4 *)(param_2 + 0x14) = uVar5;
        if (*(int *)(iVar2 + 0x15c) == 0) {
          uVar5 = FT_CopyNameOrAllocIfIndexLe186(iVar3);
        }
        else {
          uVar5 = FT_AllocZeroCopyCString();
        }
        *(undefined4 *)(param_2 + 0x18) = uVar5;
        uVar6 = 0x11;
        if (bVar1) {
          uVar6 = 0x19;
        }
        if (*(char *)(iVar2 + 0xf8) != '\0') {
          uVar6 = uVar6 | 4;
        }
        *(uint *)(param_2 + 8) = uVar6;
        uVar6 = (uint)(*(int *)(iVar2 + 0xfc) != 0);
        if (*(char *)(param_5 + 0x2cc) != '\0') {
          uVar6 = uVar6 | 2;
        }
        *(uint *)(param_2 + 0xc) = uVar6;
        if (bVar1) {
          piVar7 = *(int **)(param_2 + 500);
          *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 0x1f0);
          iVar4 = FT_Mem_AllocZero(param_2 + 0x28);
          if ((iVar4 == 0) && (0 < *(int *)(param_2 + 0x24))) {
            param_3 = 0;
            do {
              *piVar7 = param_2;
              *(short *)(piVar7 + 2) = (short)piVar7[3];
              *(undefined2 *)((int)piVar7 + 10) = *(undefined2 *)((int)piVar7 + 0xe);
              iVar2 = CFF_FindEncoding_cinu();
              piVar7[1] = iVar2;
              if ((*(int *)(param_2 + 0x5c) == 0) && (iVar2 == 0x756e6963)) {
                *(int **)(param_2 + 0x5c) = piVar7;
              }
              *(int **)(*(int *)(param_2 + 0x28) + param_3 * 4) = piVar7;
              param_3 = param_3 + 1;
              piVar7 = piVar7 + 0xe;
            } while (param_3 < *(int *)(param_2 + 0x24));
          }
        }
      }
    }
  }
  return iVar4;
}

