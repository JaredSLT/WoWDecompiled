
void __fastcall DllHead_RelinkFlaggedIfStampDiffers(int *param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  uint local_8;
  
  local_8 = param_1[2];
  if (((local_8 & 1) != 0) || (local_8 == 0)) {
    local_8 = 0;
  }
  do {
    if (((local_8 & 1) != 0) || (local_8 == 0)) {
      return;
    }
    iVar1 = *(int *)(local_8 + 4);
    if (((((*(ushort *)(iVar1 + 0xc) & 0x100) == 0) && ((char)*(ushort *)(iVar1 + 0xc) < '\0')) &&
        (*(int *)(iVar1 + 0x8c) != DAT_00c89f20)) && (*(int *)(iVar1 + 0x88) != 0)) {
      if (*(int *)(iVar1 + 0x180) == 0 && *(int *)(iVar1 + 0x184) == 0) {
        if ((param_2 & 1) == 0) {
          if ((param_2 & 6) == 0) goto LAB_0069ce62;
          cVar2 = ((param_2 & 0x1000000) != 0) + '\x01';
        }
        else {
          cVar2 = '\x03';
        }
LAB_0069ce5d:
        DllHead130_RelinkByFlag(cVar2,0,iVar1);
      }
      else {
        if ((param_2 & 0x100000) != 0) {
          cVar2 = '\x03';
          goto LAB_0069ce5d;
        }
        if ((param_2 & 0x600000) != 0) {
          cVar2 = '\x01';
          goto LAB_0069ce5d;
        }
      }
LAB_0069ce62:
      *(int *)(iVar1 + 0x8c) = DAT_00c89f20;
    }
    local_8 = *(uint *)(*param_1 + local_8 + 4);
  } while( true );
}

