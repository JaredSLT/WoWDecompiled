
void __thiscall GfxColorTex_ApplyRgbaIfChanged(int *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_8;
  
  iVar2 = param_1[0x2d];
  if (((((iVar2 != 0) || ((byte)param_2[3] < 0xfe)) || (param_2[2] != -1)) ||
      ((param_2[1] != -1 || (*param_2 != -1)))) &&
     ((((iVar2 != 1 ||
        ((*(char *)param_1[0x2a] != param_2[3] ||
         (pcVar1 = (char *)param_1[0x2e], pcVar1[2] != param_2[2])))) || (pcVar1[1] != param_2[1]))
      || (*pcVar1 != *param_2)))) {
    local_8 = 0;
    if (iVar2 != 1) {
      if ((param_1[0x29] == 0) && (param_1[0x28] == 0)) {
        iVar2 = param_1[0x2b];
        if (iVar2 == 0) {
          iVar2 = GfxTex_Pow2ClampOrStore256(1);
        }
        uVar3 = UInt_RoundUpToMultiple(1,iVar2);
        ByteBuf_ReallocTagE(uVar3);
      }
      param_1[0x29] = 1;
      if (param_1[0x2d] == 0) {
        if (param_1[0x2c] == 0) {
          iVar2 = param_1[0x2f];
          if (iVar2 == 0) {
            iVar2 = CGxDeviceD3d_CapPow2To64(1);
          }
          uVar3 = CGxDeviceD3d_AlignCount(1,iVar2);
          CImVector_ResizeStorage(uVar3);
        }
        if ((param_1[0x2d] == 0) && ((undefined4 *)param_1[0x2e] != (undefined4 *)0x0)) {
          *(undefined4 *)param_1[0x2e] = 0;
        }
      }
      else if (1 < (uint)param_1[0x2d]) {
        uVar4 = 1;
        do {
          SMem3_FreeLockedAlways1_31(0);
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)param_1[0x2d]);
      }
      param_1[0x2d] = 1;
      local_8 = 1;
    }
    *(char *)param_1[0x2a] = param_2[3];
    *(undefined4 *)param_1[0x2e] = *(undefined4 *)param_2;
    (**(code **)(*param_1 + 0x20))(local_8);
  }
  return;
}

