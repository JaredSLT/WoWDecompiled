
/* re-draw.md: introduced as the function */

void __thiscall Bls_LoadKindTableAndDispatch(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_3c [12];
  undefined1 local_c [4];
  int local_8;
  
  iVar1 = param_3;
  if ((-1 < *(int *)(param_1 + 0x2d0 + param_3 * 4)) &&
     (thunk_SFile2_OpenFile(param_4,&param_3), param_3 != 0)) {
    SFile_ReadSyncOrEnqueueByKind(param_3,&param_4,4,0,0,0);
    if ((*(int *)(&DAT_00809d20 + iVar1 * 4) == param_4) &&
       (SFile_ReadSyncOrEnqueueByKind(param_3,&local_8,4,0,0,0), *(int *)(&DAT_00809d28 + iVar1 * 4) == local_8)) {
      SFile_ReadSyncOrEnqueueByKind(param_3,local_c,4,0,0,0);
      SFile_ReadSyncOrEnqueueByKind(param_3,local_3c,*(int *)(&DAT_00809d90 + iVar1 * 4) << 2,0,0,0);
      if (local_3c[*(int *)(param_1 + 0x2d0 + iVar1 * 4)] != 0) {
        SFile2_SetFilePointer(param_3,local_3c[*(int *)(param_1 + 0x2d0 + iVar1 * 4)],0,0);
        uVar2 = param_5;
        uVar3 = 0;
        if (param_5 != 0) {
          do {
            (**(code **)**(undefined4 **)(param_2 + uVar3 * 4))(param_3);
            *(undefined4 *)(*(int *)(param_2 + uVar3 * 4) + 0x2c) = 1;
            iVar1 = uVar3 * 4;
            uVar3 = uVar3 + 1;
            *(undefined4 *)(*(int *)(param_2 + iVar1) + 0x34) = 0;
          } while (uVar3 < uVar2);
        }
      }
    }
    SFile_CloseAndFreeFile(param_3);
  }
  return;
}

