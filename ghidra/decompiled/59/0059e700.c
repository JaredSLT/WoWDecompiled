
void __thiscall GfxShader_UploadArbProgramStore2c(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar3 = param_2;
  if (*(int *)(param_2 + 0x58) != 0) {
    iVar2 = *(int *)(param_1 + 0x2d0);
    local_8 = param_1;
    if (iVar2 == 2) {
      puVar1 = (undefined4 *)(param_2 + 0x20);
      if (*(int *)(param_2 + 0x20) == 0) {
        (*DAT_00c0f39c)(1,puVar1);
      }
      (*DAT_00c0f3a4)(0x8620,*puVar1);
      (*DAT_00c0f3a8)(0x8620,0x8875,*(undefined4 *)(iVar3 + 0x58),*(undefined4 *)(iVar3 + 0x5c));
      glGetIntegerv(0x864b,&param_2);
      (*DAT_00c0f38c)(0x8620,0x88b6,&local_8);
      if ((param_2 == -1) && (local_8 != 0)) {
        *(undefined4 *)(iVar3 + 0x2c) = 1;
        return;
      }
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      return;
    }
    if ((iVar2 == 3) || (iVar2 == 4)) {
      puVar1 = (undefined4 *)(param_2 + 0x20);
      (*DAT_00c0f36c)(1,puVar1);
      (*DAT_00c0f37c)(0x8620,*puVar1,*(undefined4 *)(iVar3 + 0x58),*(undefined4 *)(iVar3 + 0x5c));
      glGetIntegerv(0x864b,&param_2);
      *(uint *)(iVar3 + 0x2c) = (uint)(param_2 == -1);
    }
  }
  return;
}

