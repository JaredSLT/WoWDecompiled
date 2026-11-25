
void __thiscall GfxShader_ReleaseKind0ByGlMode2d0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((*(int *)(*param_2 + 0x1c) == 1) && (piVar1 = (int *)(*param_2 + 0x20), *piVar1 != 0)) {
    iVar2 = *(int *)(param_1 + 0x2d0);
    if (iVar2 == 2) {
      (*DAT_00c0f3a0)(1,piVar1);
    }
    else if ((2 < iVar2) && (iVar2 < 5)) {
      (*DAT_00c0f370)(1,piVar1);
      *(undefined4 *)(*param_2 + 0x20) = 0;
      return;
    }
    *(undefined4 *)(*param_2 + 0x20) = 0;
  }
  return;
}

