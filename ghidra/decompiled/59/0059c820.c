
void __fastcall CGxDeviceOpenGl_ApplyFourLights(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (*(int *)(*(int *)(param_1 + 0x2824) + 0x150) != 0) {
    local_8 = 0;
    local_c = 0xffff;
    if (*(float *)(*(int *)(param_1 + 0x2824) + 0x60) == DAT_007ffd74) {
      local_c = 0xffef;
    }
    local_10 = 0;
    if (*(int *)(param_1 + 0x3a50) != 0) {
      local_10 = 2;
    }
    piVar2 = (int *)(param_1 + 0x2548);
    iVar3 = 0x4000;
    local_14 = param_1;
    do {
      uVar1 = (*(ushort *)((int)piVar2 + 6) & *(ushort *)(piVar2 + 1)) & local_c | local_10;
      if ((ushort)uVar1 != 0) {
        if ((uVar1 & 1) == 0) {
          if (*piVar2 != 0) goto LAB_0059c8d1;
        }
        else if (*piVar2 == 0) {
          *(ushort *)(piVar2 + 1) = *(ushort *)(piVar2 + 1) & 0xfffe;
          glDisable(iVar3);
        }
        else {
          glEnable();
LAB_0059c8d1:
          if ((uVar1 & 2) != 0) {
            if (local_8 == 0) {
              CGxDeviceOpenGl_LoadNegatedModelview(*(int *)(local_14 + 0x1ac0) * 0x40 + 0x1ac8 + local_14);
              local_8 = 1;
            }
            if (piVar2[-0x10] == 0x3f800000) {
              pfVar4 = (float *)(piVar2 + -0x13);
            }
            else {
              pfVar4 = &local_24;
              local_24 = -(float)piVar2[-0x13];
              local_20 = -(float)piVar2[-0x12];
              local_1c = -(float)piVar2[-0x11];
              local_18 = -(float)piVar2[-0x10];
            }
            glLightfv(iVar3,0x1203,pfVar4);
          }
          if ((uVar1 & 0x20) != 0) {
            glLightf(iVar3,0x1207,piVar2[-3]);
          }
          if ((uVar1 & 0x40) != 0) {
            glLightf(iVar3,0x1208,piVar2[-2]);
          }
          if ((char)uVar1 < '\0') {
            glLightf(iVar3,0x1209,piVar2[-1]);
          }
          if ((uVar1 & 4) != 0) {
            glLightfv(iVar3,0x1200,piVar2 + -0xf);
          }
          if ((uVar1 & 8) != 0) {
            glLightfv(iVar3,0x1201,piVar2 + -0xb);
          }
          if ((uVar1 & 0x10) != 0) {
            glLightfv(iVar3,0x1202,piVar2 + -7);
          }
          *(ushort *)(piVar2 + 1) = *(ushort *)(piVar2 + 1) & ~(ushort)uVar1;
        }
      }
      piVar2 = piVar2 + 0x15;
      uVar1 = iVar3 - 0x3fff;
      iVar3 = iVar3 + 1;
    } while (uVar1 < 4);
    *(uint *)(local_14 + 0x3a50) = *(uint *)(local_14 + 0x3a50) | local_8;
  }
  return;
}

