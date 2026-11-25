
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-draw.md: introduced as the function */

void __thiscall CGxDeviceOpenGl_ApplyCachedState(int param_1,int param_2,float param_3,int param_4)

{
  float fVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  
  pcVar5 = glDisableClientState_exref;
  pcVar2 = glEnableClientState_exref;
  fVar1 = *(float *)(param_1 + 0x3894 + param_2 * 4);
  if ((fVar1 == param_3) && (param_4 == 0)) {
    return;
  }
  switch(param_2) {
  case 0:
    if (param_3 == 0.0) {
      glDepthMask(0);
    }
    else {
      glDepthMask(1);
    }
    break;
  case 1:
    glColorMask((uint)param_3 & 1,(uint)param_3 >> 2 & 0xffffff01,(uint)param_3 >> 1 & 0xffffff01,
                (uint)param_3 >> 3 & 0xffffff01);
    break;
  case 2:
    if (1 < *(uint *)(param_1 + 0x23c)) {
      (*DAT_00c0f3d4)((int)param_3 + 0x84c0);
      (*DAT_00c0f3d0)((int)param_3 + 0x84c0);
    }
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
    if (param_2 + -3 < DAT_00c0f3e4) {
      if (fVar1 != 0.0) {
        glDisable(fVar1);
      }
      if (param_3 != 0.0) {
        glEnable(param_3);
      }
    }
    break;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    if (param_3 == 0.0) {
      glDisable(0xc60);
    }
    else {
      glTexGeni(0x2000,0x2500,param_3);
    }
    if (fVar1 == 0.0) {
      glEnable(0xc60);
    }
    break;
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
    if (param_3 == 0.0) {
      glDisable(0xc61);
    }
    else {
      glTexGeni(0x2001,0x2500,param_3);
    }
    if (fVar1 == 0.0) {
      glEnable(0xc61);
    }
    break;
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
    if (param_3 == 0.0) {
      glDisable(0xc62);
    }
    else {
      glTexGeni(0x2002,0x2500,param_3);
    }
    if (fVar1 == 0.0) {
      glEnable(0xc62);
    }
    break;
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
    if (param_3 == 0.0) {
      glDisable(0xc63);
    }
    else {
      glTexGeni(0x2003,0x2500,param_3);
    }
    if (fVar1 == 0.0) {
      glEnable(0xc63);
    }
    break;
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
    if (param_2 + -0x2b < DAT_00c0f3e4) {
      if (DAT_00c0f2b8 == 0) {
        glTexEnvi(0x2300,0x2200,*(undefined4 *)(&DAT_0085c250 + (int)param_3 * 0x2c));
      }
      else {
        glTexEnvi(0x2300,0x2200,0x8570);
        iVar3 = (int)param_3 * 0x2c;
        glTexEnvf(0x2300,0x8573,*(undefined4 *)(&DAT_0085c254 + iVar3));
        glTexEnvi(0x2300,0x8580,*(undefined4 *)(&DAT_0085c258 + iVar3));
        glTexEnvi(0x2300,0x8581,*(undefined4 *)(&DAT_0085c25c + iVar3));
        glTexEnvi(0x2300,0x8582,*(undefined4 *)(&DAT_0085c260 + iVar3));
        glTexEnvi(0x2300,0x8571,*(undefined4 *)(&DAT_0085c264 + iVar3));
        glTexEnvf(0x2300,0xd1c,*(undefined4 *)(&DAT_0085c268 + iVar3));
        glTexEnvi(0x2300,0x8588,*(undefined4 *)(&DAT_0085c26c + iVar3));
        glTexEnvi(0x2300,0x8589,*(undefined4 *)(&DAT_0085c270 + iVar3));
        glTexEnvi(0x2300,0x858a,*(undefined4 *)(&DAT_0085c274 + iVar3));
        glTexEnvi(0x2300,0x8572,*(undefined4 *)(&DAT_0085c278 + iVar3));
      }
    }
    break;
  case 0x33:
    if (DAT_00c0f2c4 != 0) {
      if (param_3 == 0.0) {
        (*DAT_00c0f380)(1);
      }
      else {
        (*DAT_00c0f384)();
      }
    }
    if (DAT_00c0f254 == 0) break;
    uVar7 = 0x8651;
    goto LAB_0059bdd0;
  case 0x34:
    if (DAT_00c0f2c4 != 0) {
      if (param_3 == 0.0) {
        (*DAT_00c0f380)(7);
      }
      else {
        (*DAT_00c0f384)();
      }
    }
    if (DAT_00c0f254 == 0) break;
    uVar7 = 0x8657;
LAB_0059bdd0:
    if (param_3 == 0.0) {
      glDisableClientState(uVar7);
    }
    else {
      glEnableClientState();
    }
    break;
  case 0x35:
    if (param_3 == 0.0) {
      glDisableClientState(0x8075);
    }
    else {
      glEnableClientState();
    }
    if (DAT_00c0f254 == 0) break;
    iVar3 = 0x8652;
    if (param_3 != 0.0) {
      glEnableClientState();
      break;
    }
    goto LAB_0059bec0;
  case 0x36:
    if (param_3 == 0.0) {
      glDisableClientState(0x8076);
    }
    else {
      glEnableClientState();
    }
    if (DAT_00c0f254 == 0) break;
    iVar3 = 0x8653;
    if (param_3 != 0.0) {
      glEnableClientState(0x8653);
      break;
    }
    goto LAB_0059bec0;
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
    if (param_3 == 0.0) {
      glDisableClientState(0x8078);
    }
    else {
      glEnableClientState();
    }
    if (DAT_00c0f254 == 0) break;
    if (param_3 == 0.0) {
      glDisableClientState(param_2 + 0x8621);
      break;
    }
    iVar3 = param_2 + 0x8621;
    pcVar5 = pcVar2;
LAB_0059bec0:
    (*pcVar5)(iVar3);
    break;
  case 0x40:
    uVar7 = 0x8037;
    goto LAB_0059bedd;
  case 0x41:
    glPolygonOffset(0xc0800000,param_3 * _DAT_0080a000 * _DAT_008030a0);
    break;
  case 0x42:
    uVar7 = 0xbe2;
    goto LAB_0059bedd;
  case 0x43:
    uVar7 = 0xbc0;
    goto LAB_0059bedd;
  case 0x44:
    if (DAT_00c0f268 == 0) break;
    uVar7 = 0x8522;
    goto LAB_0059bedd;
  case 0x45:
    if (DAT_00c0f264 == 0) break;
    uVar7 = 0x8535;
    goto LAB_0059bedd;
  case 0x46:
    if (DAT_00c0f260 == 0) break;
    uVar7 = 0x86de;
    goto LAB_0059bedd;
  case 0x47:
    if (DAT_00c0f2c0 == 0) break;
    uVar7 = 0x8804;
    goto LAB_0059bedd;
  case 0x48:
    iVar3 = DAT_00c0f2c4;
    goto LAB_0059bf8a;
  case 0x49:
    iVar3 = DAT_00c0f254;
LAB_0059bf8a:
    if (iVar3 == 0) break;
    uVar7 = 0x8620;
LAB_0059bedd:
    if (param_3 == 0.0) {
      glDisable(uVar7);
    }
    else {
      glEnable();
    }
    break;
  case 0x4a:
    glMatrixMode(param_3);
    break;
  case 0x4b:
    glBlendFunc((uint)param_3 >> 0x10,(uint)param_3 & 0xffff);
    break;
  case 0x4c:
    (*DAT_00c0f35c)(0x8892,param_3);
    break;
  case 0x4d:
    (*DAT_00c0f35c)(0x8893,param_3);
    break;
  case 0x4e:
    glCullFace(param_3);
    break;
  case 0x4f:
    uVar6 = 0;
    do {
      uVar4 = 1 << ((byte)uVar6 & 0x1f);
      if ((uVar4 & ((uint)fVar1 ^ (uint)param_3)) != 0) {
        if (((uint)param_3 & uVar4) == 0) {
          glDisable(uVar6 + 0x3000);
        }
        else {
          glEnable(uVar6 + 0x3000);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 6);
  }
  *(float *)(param_1 + 0x3894 + param_2 * 4) = param_3;
  return;
}

