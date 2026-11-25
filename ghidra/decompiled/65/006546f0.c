
void __fastcall SFile_CloseCountedFile(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    piVar2 = param_1 + 0x13;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      iVar1 = param_1[2];
      if (iVar1 != 0) {
        piVar2 = (int *)(iVar1 + 0x20);
        *piVar2 = *piVar2 + -1;
        if (*piVar2 == 0) {
          SFile_UnlinkLinkPair();
          SFile_ReleaseFileRec();
          SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
        }
      }
      piVar2 = (int *)param_1[0xf];
      if ((piVar2 != (int *)0x0) && (param_1[0x11] != 0)) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      if (*param_1 != 0) {
        piVar2 = (int *)SFile_FileRec_LinkRawNext(0xffffffff);
        *piVar2 = *param_1;
        *(int *)(*param_1 + 4) = param_1[1];
        *param_1 = 0;
        param_1[1] = 0;
      }
      SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
    }
  }
  return;
}

