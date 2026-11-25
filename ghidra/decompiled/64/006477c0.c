
undefined4 SFile2_OpenFile(int *param_1,int param_2,uint param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_224 [260];
  undefined1 local_120 [260];
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = param_4;
  uVar1 = param_3;
  iVar5 = param_2;
  *param_4 = 0;
  if (param_1 == (int *)0x0) {
    iVar3 = SFile_ResolveHashC521e8OrOs(0x104,param_3,&param_4,&param_2);
    if (iVar3 == 0) {
switchD_0064783d_default:
      return 0;
    }
    iVar3 = SMem3_AllocThenZeroIfFlag8(0x60,s_E__build_buildWoW_Storm_Source_S_00865b94,0x3bc,0);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = SSync_CtorInitCritSec(param_4);
    }
    *piVar2 = iVar3;
    switch(param_4) {
    case (int *)0x0:
      uVar6 = SDir_OpenPreferWideOrAnsi(&DAT_00865bf0);
      *(undefined4 *)(*piVar2 + 4) = uVar6;
      iVar5 = *piVar2;
      if (*(int *)(iVar5 + 4) != 0) {
        uVar6 = SStr_Dup(local_120,s_E__build_buildWoW_Storm_Source_S_00865b94,0x3c5);
        *(undefined4 *)(*piVar2 + 0xc) = uVar6;
        return 2;
      }
      break;
    case (int *)0x1:
      uVar6 = SDir_OpenPreferWideOrAnsi(&DAT_00865bf0);
      *(undefined4 *)(*piVar2 + 4) = uVar6;
      iVar3 = *piVar2;
      if (*(int *)(iVar3 + 4) != 0) {
        uVar6 = SStr_Dup(local_120,s_E__build_buildWoW_Storm_Source_S_00865b94,0x3d0);
        *(undefined4 *)(*piVar2 + 0xc) = uVar6;
        uVar6 = SStr_Dup(iVar5,s_E__build_buildWoW_Storm_Source_S_00865b94,0x3d1);
        *(undefined4 *)(*piVar2 + 0x10) = uVar6;
        puVar4 = (undefined1 *)SStr_ChrR_KeepLast();
        if ((puVar4 != (undefined1 *)0x0) &&
           (iVar5 = SStr_CmpNI(puVar4,&DAT_0084cb44,0x7fffffff), iVar5 == 0)) {
          *puVar4 = 0;
        }
        Crt_fread(&local_1c,1,0x18,*(undefined4 *)(*piVar2 + 4));
        if (local_18 != DAT_00865be8) {
          iVar5 = *piVar2;
          if (iVar5 != 0) {
            SFile2_FreeFileObj();
            SMem3_FreeLockedAlways1(iVar5,s_delete_0082e1f8,0xffffffff,0);
          }
          *piVar2 = 0;
          return 0;
        }
        *(undefined4 *)(*piVar2 + 0x14) = local_1c;
        iVar5 = *piVar2;
        *(undefined4 *)(iVar5 + 0x44) = local_14;
        *(undefined4 *)(iVar5 + 0x48) = local_10;
        *(undefined4 *)(iVar5 + 0x4c) = local_c;
        *(undefined4 *)(iVar5 + 0x50) = local_8;
        *(undefined4 *)(*piVar2 + 0x54) = 1;
        *(undefined4 *)(*piVar2 + 0x20) = 0;
        uVar6 = SMem3_AllocThenZeroIfFlag8(0x1000,s_E__build_buildWoW_Storm_Source_S_00865b94,0x3e2,0);
        *(undefined4 *)(*piVar2 + 0x18) = uVar6;
        uVar6 = SMem3_AllocThenZeroIfFlag8(0x38,s_E__build_buildWoW_Storm_Source_S_00865b94,0x3e4,0);
        *(undefined4 *)(*piVar2 + 0x1c) = uVar6;
        *(undefined4 *)(*(int *)(*piVar2 + 0x1c) + 4) = 0;
        *(undefined4 *)(*(int *)(*piVar2 + 0x1c) + 0x20) = 0;
        *(undefined4 *)(*(int *)(*piVar2 + 0x1c) + 0x24) = 0;
        *(undefined4 *)(*(int *)(*piVar2 + 0x1c) + 0x28) = 0;
        thunk_zlib_inflateInit2_122(0x38);
        return 3;
      }
      if (iVar3 != 0) {
        SFile2_FreeFileObj();
        SMem3_FreeLockedAlways1(iVar3,s_delete_0082e1f8,0xffffffff,0);
        *piVar2 = 0;
        return 0;
      }
      goto LAB_00647c7e;
    case (int *)0x2:
      uVar6 = SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_Storm_Source_S_00865b94,0x3f3,0);
      *(undefined4 *)(*piVar2 + 8) = uVar6;
      iVar3 = thunk_SFile_OpenArchiveFromPath(local_120,0,0,*(int *)(*piVar2 + 8) + 4);
      if (iVar3 == 0) {
        iVar5 = *piVar2;
      }
      else {
        iVar3 = SStr_ChrR();
        if (iVar3 == 0) {
          iVar3 = iVar5 + -1;
        }
        iVar3 = SFile_OpenFileRec(*(undefined4 *)(*(int *)(*piVar2 + 8) + 4),iVar3 + 1,0,*piVar2 + 0x3c);
        if (iVar3 != 0) {
          uVar6 = 0x405;
          goto LAB_00647adb;
        }
        SFile_CloseArchive(*(undefined4 *)(*(int *)(*piVar2 + 8) + 4));
        iVar5 = *piVar2;
      }
      break;
    case (int *)0x3:
      iVar3 = SFile_OpenFileRec(param_2,iVar5,(param_2 != 0) - 1 & uVar1,iVar3 + 0x3c);
      if (iVar3 != 0) {
        uVar6 = 0x41b;
LAB_00647adb:
        uVar6 = SStr_Dup(iVar5,s_E__build_buildWoW_Storm_Source_S_00865b94,uVar6);
        *(undefined4 *)(*piVar2 + 0xc) = uVar6;
LAB_00647af1:
        if ((uVar1 & 0x10000) != 0) {
          iVar5 = SFile_CopyFourDwordsAt150(*(undefined4 *)(*piVar2 + 0x3c),*piVar2 + 0x44);
          if ((iVar5 != 0) &&
             ((((iVar5 = *piVar2, *(int *)(iVar5 + 0x44) != 0 || (*(int *)(iVar5 + 0x48) != 0)) ||
               (*(int *)(iVar5 + 0x4c) != 0)) || (*(int *)(iVar5 + 0x50) != 0)))) {
            *(undefined4 *)(iVar5 + 0x54) = 1;
            return 1;
          }
          *(undefined4 *)(*piVar2 + 0x54) = 0;
        }
        return 1;
      }
      iVar5 = *piVar2;
      break;
    case (int *)0x4:
      uVar6 = SZip_OpenInflate();
      *(undefined4 *)(*piVar2 + 0x40) = uVar6;
      iVar3 = *piVar2;
      if (*(int *)(iVar3 + 0x40) == 0) {
        if (iVar3 != 0) {
          SFile2_FreeFileObj();
          SMem3_FreeLockedAlways1(iVar3,s_delete_0082e1f8,0xffffffff,0);
        }
        *piVar2 = 0;
        return 0;
      }
      uVar6 = SStr_Dup(iVar5,s_E__build_buildWoW_Storm_Source_S_00865b94,0x431);
      *(undefined4 *)(*piVar2 + 0xc) = uVar6;
      if ((param_3 & 0x10000) != 0) {
        SStr_CopyCapped(local_224,iVar5,0x7fffffff);
        SStr_AppendCapped(local_224,&DAT_00865bd8,0x7fffffff);
        iVar5 = SZip_OpenInflate();
        if (iVar5 != 0) {
          uVar6 = ZlibFile_ReadPlainOrInflate(0x10,0);
          *(undefined4 *)(*piVar2 + 0x54) = uVar6;
          ZipReadObj_Release();
        }
      }
      return 4;
    default:
      goto switchD_0064783d_default;
    }
  }
  else {
    if (*param_1 == 0) {
      iVar3 = SFile_OpenFileRec(param_1[1],param_2,0,&param_2);
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = SMem3_AllocThenZeroIfFlag8(0x60,s_E__build_buildWoW_Storm_Source_S_00865b94,0x44d,0);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = SSync_CtorInitCritSec(3);
      }
      *piVar2 = iVar3;
      *(int *)(iVar3 + 0x3c) = param_2;
      uVar6 = SStr_Dup(iVar5,s_E__build_buildWoW_Storm_Source_S_00865b94,0x44f);
      *(undefined4 *)(*piVar2 + 0xc) = uVar6;
      uVar1 = param_3;
      goto LAB_00647af1;
    }
    if (*param_1 != 1) {
      return 0;
    }
    iVar5 = SMem3_AllocThenZeroIfFlag8(0x60,s_E__build_buildWoW_Storm_Source_S_00865b94,0x45b,0);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = SSync_CtorInitCritSec(4);
    }
    iVar3 = param_2;
    *piVar2 = iVar5;
    uVar6 = SZip_OpenInflate();
    *(undefined4 *)(*piVar2 + 0x40) = uVar6;
    iVar5 = *piVar2;
    if (*(int *)(iVar5 + 0x40) != 0) {
      uVar6 = SStr_Dup(iVar3,s_E__build_buildWoW_Storm_Source_S_00865b94,0x462);
      *(undefined4 *)(*piVar2 + 0xc) = uVar6;
      if ((param_3 & 0x10000) != 0) {
        SStr_CopyCapped(local_224,iVar3,0x7fffffff);
        SStr_AppendCapped(local_224,&DAT_00865bd8,0x7fffffff);
        iVar5 = SZip_OpenInflate();
        if (iVar5 != 0) {
          uVar6 = ZlibFile_ReadPlainOrInflate(0x10,0);
          *(undefined4 *)(*piVar2 + 0x54) = uVar6;
          ZipReadObj_Release();
        }
      }
      return 4;
    }
  }
  if (iVar5 != 0) {
    SFile2_FreeFileObj();
    SMem3_FreeLockedAlways1(iVar5,s_delete_0082e1f8,0xffffffff,0);
  }
LAB_00647c7e:
  *piVar2 = 0;
  return 0;
}

