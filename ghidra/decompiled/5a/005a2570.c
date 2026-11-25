
void __thiscall GfxObj_ApplyDeviceStateAndCacheAt3a6c(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  undefined4 uVar2;
  
  if (*(uint *)(param_1 + 0x3a6c + param_2 * 4) == param_3) {
    return;
  }
  switch(param_2) {
  case 0:
    uVar2 = 0x13;
    break;
  case 1:
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0xe4))(*(int **)(param_1 + 0x38a8),0x14,param_3);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0x114))
              (*(int **)(param_1 + 0x38a8),param_2 + -2,5,param_3);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0x114))
              (*(int **)(param_1 + 0x38a8),param_2 + -10,6,param_3);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0x114))
              (*(int **)(param_1 + 0x38a8),param_2 + -0x12,7,param_3);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0x114))
              (*(int **)(param_1 + 0x38a8),param_2 + -0x1a,1,param_3);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0x114))
              (*(int **)(param_1 + 0x38a8),param_2 + -0x22,2,param_3);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0x10c))
              (*(int **)(param_1 + 0x38a8),param_2 + -0x2a,0x18,param_3);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0x114))
              (*(int **)(param_1 + 0x38a8),param_2 + -0x32,10,param_3);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0x10c))
              (*(int **)(param_1 + 0x38a8),param_2 + -0x3a,0xb,param_3);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0x10c))
              (*(int **)(param_1 + 0x38a8),param_2 + -0x42,1,param_3);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0x10c))
              (*(int **)(param_1 + 0x38a8),param_2 + -0x4a,4,param_3);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 0x52:
    uVar2 = 0x91;
    break;
  case 0x53:
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0xe4))(*(int **)(param_1 + 0x38a8),0x93,param_3);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 0x54:
    uVar2 = 0x8b;
    break;
  case 0x55:
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0xe4))(*(int **)(param_1 + 0x38a8),0x1b,param_3);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 0x56:
    uVar2 = 0xf;
    break;
  case 0x57:
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0xe4))(*(int **)(param_1 + 0x38a8),0x18,param_3);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 0x58:
    uVar2 = 0x1c;
    break;
  case 0x59:
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0xe4))(*(int **)(param_1 + 0x38a8),0xe,param_3);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 0x5a:
    bVar1 = (param_3 & 1) != 0;
    if ((param_3 & 4) != 0) {
      bVar1 = bVar1 | 2;
    }
    if ((param_3 & 2) != 0) {
      bVar1 = bVar1 | 4;
    }
    if ((param_3 & 8) != 0) {
      bVar1 = bVar1 | 8;
    }
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0xe4))(*(int **)(param_1 + 0x38a8),0xa8,bVar1);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 0x5b:
    uVar2 = 0x89;
    break;
  case 0x5c:
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0xe4))(*(int **)(param_1 + 0x38a8),0x1d,param_3);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 0x5d:
    uVar2 = 0x16;
    break;
  case 0x5e:
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0xe4))(*(int **)(param_1 + 0x38a8),0x98,param_3);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 0x5f:
    uVar2 = 0x17;
    break;
  case 0x60:
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0xe4))(*(int **)(param_1 + 0x38a8),0x9e,param_3);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 0x61:
    uVar2 = 0x9f;
    break;
  case 0x62:
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0xe4))(*(int **)(param_1 + 0x38a8),0xa0,param_3);
    *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
    return;
  case 99:
    uVar2 = 0x9d;
    break;
  default:
    goto switchD_005a259b_default;
  }
  (**(code **)(**(int **)(param_1 + 0x38a8) + 0xe4))(*(int **)(param_1 + 0x38a8),uVar2,param_3);
switchD_005a259b_default:
  *(uint *)(param_1 + 0x3a6c + param_2 * 4) = param_3;
  return;
}

