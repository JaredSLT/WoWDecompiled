
undefined4 __thiscall BZ2_bz__AssertH__fail(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_retaddr;
  int iVar5;
  
  uVar1 = BZ2_bzlibVersion();
  Crt_fprintf(&DAT_00875f78,s_bzip2_libbzip2__internal_error_n_00874d70,param_1,uVar1);
  if (param_1 == 0x3ef) {
    Crt_fprintf(&DAT_00875f78,s_____A_special_note_about_interna_00874948);
  }
  iVar5 = 3;
  Crt_ExitCodeFastNoReturn();
  iVar2 = Leaf_NoArg_ReturnOne();
  if (iVar2 == 0) {
    return 0xfffffff7;
  }
  if ((((unaff_retaddr == 0) || (param_2 < 1)) || (9 < param_2)) ||
     ((param_4 < 0 || (0xfa < param_4)))) {
    return 0xfffffffe;
  }
  if (*(int *)(unaff_retaddr + 0x24) == 0) {
    *(code **)(unaff_retaddr + 0x24) = items_times_size_malloc_cb24;
  }
  if (*(int *)(unaff_retaddr + 0x28) == 0) {
    *(code **)(unaff_retaddr + 0x28) = BZ2_default_bzfree_skip_null;
  }
  piVar3 = (int *)(**(code **)(unaff_retaddr + 0x24))(1);
  if (piVar3 == (int *)0x0) {
    return 0xfffffffd;
  }
  *piVar3 = unaff_retaddr;
  piVar3[4] = 0;
  piVar3[5] = 0;
  piVar3[6] = 0;
  iVar2 = (**(code **)(unaff_retaddr + 0x24))(1);
  piVar3[4] = iVar2;
  iVar2 = (**(code **)(unaff_retaddr + 0x24))(1);
  piVar3[5] = iVar2;
  iVar4 = (**(code **)(unaff_retaddr + 0x24))(1);
  iVar2 = piVar3[4];
  piVar3[6] = iVar4;
  if (iVar2 != 0) {
    if ((piVar3[5] != 0) && (iVar4 != 0)) {
      piVar3[2] = 2;
      piVar3[1] = 2;
      piVar3[0x9c] = unaff_EBP;
      piVar3[0x9a] = unaff_EBX;
      piVar3[9] = piVar3[5];
      piVar3[0x9b] = 0;
      piVar3[0x99] = 0;
      piVar3[0xc] = iVar5;
      piVar3[10] = iVar2;
      piVar3[0xb] = 0;
      piVar3[8] = iVar2;
      piVar3[0x12] = param_2 * 100000 + -0x13;
      *(int **)(unaff_retaddr + 0x20) = piVar3;
      *(undefined4 *)(unaff_retaddr + 8) = 0;
      *(undefined4 *)(unaff_retaddr + 0xc) = 0;
      *(undefined4 *)(unaff_retaddr + 0x18) = 0;
      *(undefined4 *)(unaff_retaddr + 0x1c) = 0;
      Code_c7413400();
      Code_8bd133c0();
      return 0;
    }
    if (iVar2 != 0) {
      (**(code **)(unaff_retaddr + 0x28))();
    }
  }
  if (piVar3[5] != 0) {
    (**(code **)(unaff_retaddr + 0x28))();
  }
  if (piVar3[6] != 0) {
    (**(code **)(unaff_retaddr + 0x28))();
  }
  (**(code **)(unaff_retaddr + 0x28))();
  return 0xfffffffd;
}

