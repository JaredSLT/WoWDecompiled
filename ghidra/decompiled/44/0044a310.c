
void __fastcall Texture_LoadBlpFile(undefined1 *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined1 local_10c [260];
  undefined4 local_8;
  
  if (DAT_00905bd4 != 0) {
    iVar2 = SStr_ChrR();
    puVar7 = param_1;
    if (iVar2 != 0) {
      puVar7 = (undefined1 *)(iVar2 + 1);
    }
    iVar2 = SStr_CmpNI(DAT_00905bd4,puVar7,0x7fffffff);
    if (iVar2 == 0) {
      SStr_CopyCapped(local_10c,param_1,0x104);
      SStr_CopyCapped(local_10c + ((int)puVar7 - (int)param_1),DAT_00905bd8,
                   0x104 - ((int)puVar7 - (int)param_1));
      param_1 = local_10c;
    }
  }
  iVar2 = SFile2_OpenFile(0,param_1,param_2 != 0,&local_8);
  if (iVar2 != 0) {
    iVar2 = SMem3_AllocThenZeroIfFlag8(0x15c,s_HTEXTURE_00835604,0xfffffffe,0);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = CGxDevice_CtorPackFlagsAndLink();
    }
    *(undefined4 *)(iVar2 + 0x150) = param_3;
    if (param_2 != 0) {
      *(uint *)(iVar2 + 0x110) = *(uint *)(iVar2 + 0x110) | 2;
    }
    SStr_CopyCapped(iVar2 + 0xc,param_1,0x104);
    iVar3 = CAsyncObject_Acquire();
    *(int *)(iVar2 + 0x138) = iVar3;
    *(int *)(iVar3 + 0xc) = iVar2;
    *(code **)(*(int *)(iVar2 + 0x138) + 0x10) = CGxTex_LoadBlpOrSolidThenCloseFile;
    **(undefined4 **)(iVar2 + 0x138) = local_8;
    uVar4 = SFile_SizeByKindOrView124(local_8,0);
    *(undefined4 *)(*(int *)(iVar2 + 0x138) + 8) = uVar4;
    iVar3 = *(int *)(iVar2 + 0x138);
    if (0x200000U - DAT_00b05d18 < *(uint *)(iVar3 + 8)) {
      *(undefined1 *)(iVar3 + 0x1d) = 0;
      iVar2 = *(int *)(iVar2 + 0x138);
      if (iVar2 == 0) {
        piVar5 = (int *)&DAT_00905818;
      }
      else {
        piVar5 = (int *)(DAT_00905814 + iVar2);
      }
      iVar3 = *piVar5;
      if (iVar3 != 0) {
        uVar1 = piVar5[1];
        if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
          piVar6 = (int *)((int)piVar5 + (uVar1 - *(int *)(iVar3 + 4)));
        }
        else {
          piVar6 = (int *)(uVar1 & 0xfffffffe);
        }
        *piVar6 = iVar3;
        *(int *)(*piVar5 + 4) = piVar5[1];
        *piVar5 = 0;
        piVar5[1] = 0;
      }
      *piVar5 = (int)DAT_00905818;
      piVar5[1] = DAT_00905818[1];
      DAT_00905818[1] = iVar2;
      DAT_00905818 = piVar5;
    }
    else {
      *(undefined **)(iVar3 + 4) = &DAT_00905be4 + DAT_00b05d18;
      *(undefined1 *)(*(int *)(iVar2 + 0x138) + 0x1d) = 1;
      DAT_00b05d18 = DAT_00b05d18 + *(int *)(*(int *)(iVar2 + 0x138) + 8);
      DAT_00b05d1c = DAT_00b05d1c + 1;
      WorkList8568c_RelinkHeadOrTailSetEvent();
    }
    AddRefOrSetInvalidParam();
    return;
  }
  return;
}

