
/* WARNING: Removing unreachable block (ram,0x00444a0b) */

undefined4 __fastcall SErr57_OrProbeOddLinks(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  Buf_SetSizeReallocField8Align10(0x1000);
  uVar2 = *(uint *)(param_1 + 0x14);
  if ((uVar2 & 1) == 0) goto joined_r0x004449ca;
  do {
    uVar2 = 0;
    do {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        uVar1 = WowIni_FlushBuffer();
        return uVar1;
      }
      WowIni_EmitSectionBracket();
      uVar2 = *(uint *)(*(int *)(param_1 + 0xc) + uVar2 + 4);
      if ((uVar2 & 1) != 0) break;
joined_r0x004449ca:
    } while (uVar2 != 0);
  } while( true );
}

