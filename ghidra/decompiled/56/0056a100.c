
void __fastcall ItemTextCache_FreePendingCallbacks(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint local_c;
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    local_8 = 0;
    uVar1 = local_8;
  }
  while ((local_8 = uVar1, (local_8 & 1) == 0 && (local_8 != 0))) {
    local_c = *(uint *)(*(int *)(param_1 + 4) + local_8 + 4);
    if (((local_c & 1) != 0) || (local_c == 0)) {
      local_c = 0;
    }
    uVar1 = local_c;
    if (*(char *)(local_8 + 0x1f6d) == '\0') {
      *(undefined1 *)(local_8 + 0x1f6d) = 1;
      while ((piVar2 = *(int **)(local_8 + 0x1f68), ((uint)piVar2 & 1) == 0 &&
             (piVar2 != (int *)0x0))) {
        iVar3 = *piVar2;
        if (iVar3 != 0) {
          piVar4 = (int *)DBCache_StoreCancel_LinkByteOrOffset(0xffffffff);
          *piVar4 = iVar3;
          *(int *)(*piVar2 + 4) = piVar2[1];
          *piVar2 = 0;
          piVar2[1] = 0;
        }
        SMem3_FreeLockedAlways1(piVar2,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,0);
      }
      *(undefined1 *)(local_8 + 0x1f6d) = 0;
      uVar1 = local_c;
    }
  }
  return;
}

