
undefined4 anisotropic_Set(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  uVar1 = SStr_AtoiSigned(param_1);
  if ((uVar1 != 0) && (uVar1 < 0x11)) {
    iVar2 = thunk_CGxDevice_ReturnPtr23c();
    if (*(int *)(iVar2 + 0xac) < (int)uVar1) {
      iVar2 = thunk_CGxDevice_ReturnPtr23c();
      SStr_PrintfVaStack(local_104,0x100,s_max_anisotropy_is__d__not_set_00869d58,
                   *(undefined4 *)(iVar2 + 0xac));
      ConsoleClient_WriteLine();
      return 0;
    }
    if ((int)uVar1 < 2) {
      DAT_00c7b2a4 = DAT_00c7b2a4 & 0x7fffffff;
      ConsoleClient_WriteLine();
    }
    else {
      DAT_00c7b2a4 = DAT_00c7b2a4 | 0x80000000;
      ConsoleClient_WriteLine();
      Cvar_trilinear_StoreFilter5();
    }
    anisotropic_StoreLevel();
    anisotropic_StoreAndCountShifts();
    return 1;
  }
  ConsoleClient_WriteLine();
  return 0;
}

