
void __fastcall CMirrorHandler_DropMatch(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  while( true ) {
    if ((uVar1 & 1) != 0) {
      return;
    }
    if (uVar1 == 0) break;
    if ((*(int *)(uVar1 + 0x10) == param_2) && (*(int *)(uVar1 + 0x14) == param_3)) {
      if (*(char *)(uVar1 + 0x2c) != '\0') {
        *(undefined1 *)(uVar1 + 0x2d) = 1;
        return;
      }
      ObjUsage_UnlinkMirrorNode();
      CMirrorHandler_UnlinkNode();
      SMem3_FreeLockedAlways1(uVar1,s___AUCMirrorHandler___00836918,0xfffffffe,0);
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(uVar1 + 4);
    }
  }
  return;
}

