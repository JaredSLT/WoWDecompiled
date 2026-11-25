
uint __fastcall FSOUND_ListenerPos_StoreFiniteAndPackId(int param_1,float *param_2,undefined1 param_3)

{
  float *pfVar1;
  int iVar2;
  undefined8 local_10;
  uint local_8;
  
  local_10 = (double)*param_2;
  iVar2 = FrameScript_IsNanDouble(local_10);
  if (iVar2 == 0) {
    iVar2 = FrameScript_IsNanDouble((double)param_2[1]);
    if (iVar2 == 0) {
      iVar2 = FrameScript_IsNanDouble((double)param_2[2]);
      if ((iVar2 == 0) && (param_1 != 0)) {
        iVar2 = FSOUND_ListenerPos_ClaimOrReuseSlot((int)&local_10 + 4,param_2);
        if (iVar2 != 0) {
          *(undefined1 *)(local_8 + 0xc00 + iVar2) = 1;
          *(undefined1 *)(local_8 + 0xd00 + iVar2) = 1;
          pfVar1 = (float *)(iVar2 + local_8 * 0xc);
          *pfVar1 = *param_2;
          pfVar1[1] = param_2[1];
          pfVar1[2] = param_2[2];
          *(undefined4 *)(iVar2 + 0xe08) = 0xffffffff;
          *(undefined1 *)(iVar2 + 0xe0c) = param_3;
          return (local_10._4_4_ + 1) * 0x10000 | local_8 & 0xffff;
        }
      }
    }
  }
  return 0;
}

