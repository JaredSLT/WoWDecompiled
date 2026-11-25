
undefined4 __thiscall
Blp_CopyDwordsIntoMipIfPow2(int *param_1,undefined4 *param_2,uint param_3,uint param_4,undefined1 param_5,
            uint param_6,int *param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (param_2 == (undefined4 *)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if (param_7 == (int *)0x0) {
    param_7 = &DAT_00c15c54;
  }
  iVar1 = Return1ForPow2Le200();
  if (iVar1 != 0) {
    iVar1 = Return1ForPow2Le200();
    if (iVar1 != 0) {
      if (param_6 == 0) {
        param_1[4] = param_3;
        param_1[5] = param_4;
        *(undefined1 *)((int)param_1 + 0xd) = param_5;
      }
      iVar1 = *param_1;
      if (iVar1 == 0) {
        iVar1 = Blp_AllocMips(param_3,param_4);
        if (iVar1 == 0) {
          (**(code **)(*param_7 + 0xc))(param_7,3,s_Failed_to_allocate_MIP_buffers_0085cabc);
          return 0;
        }
        iVar1 = *param_1;
        if (iVar1 == 0) {
          SErr_SetCachedError(0x57);
          return 0;
        }
      }
      if ((uint)param_1[0x128] <= param_6) {
        (**(code **)(*param_7 + 0xc))(param_7,3,s_Illegal_MIP_level__u_specified_0085ca9c,param_6);
        return 0;
      }
      uVar2 = (uint)param_1[4] >> ((byte)param_6 & 0x1f);
      if (uVar2 < 2) {
        uVar2 = 1;
      }
      uVar3 = (uint)param_1[5] >> ((byte)param_6 & 0x1f);
      if (uVar3 < 2) {
        uVar3 = 1;
      }
      if ((param_3 == uVar2) && (param_4 == uVar3)) {
        puVar4 = *(undefined4 **)(iVar1 + param_6 * 4);
        if (puVar4 == (undefined4 *)0x0) {
          SErr_SetCachedError(0x57);
          return 0;
        }
        for (uVar2 = param_3 * param_4 & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar4 = *param_2;
          param_2 = param_2 + 1;
          puVar4 = puVar4 + 1;
        }
        for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
          *(undefined1 *)puVar4 = *(undefined1 *)param_2;
          param_2 = (undefined4 *)((int)param_2 + 1);
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
        return 1;
      }
      (**(code **)(*param_7 + 0xc))
                (param_7,3,s_Expected___u__u__size_for_MIP__u_0085ca68,uVar2,uVar3,param_6,param_3,
                 param_4);
      return 0;
    }
  }
  (**(code **)(*param_7 + 0xc))
            (param_7,3,s_Illegal_source_dimensions___u__u_0085ca44,param_3,param_4);
  return 0;
}

