
uint __fastcall zlib122_deflate_stream_error(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  if ((((param_1 == (int *)0x0) || (puVar2 = (undefined4 *)param_1[7], puVar2 == (undefined4 *)0x0))
      || (4 < param_2)) || (param_2 < 0)) {
    return 0xfffffffe;
  }
  if (((param_1[3] == 0) || ((*param_1 == 0 && (param_1[1] != 0)))) ||
     ((puVar2[1] == 0x29a && (param_2 != 4)))) {
    param_1[6] = (int)PTR_s_stream_error_008155f0;
    return 0xfffffffe;
  }
  if (param_1[4] == 0) {
    param_1[6] = (int)PTR_s_buffer_error_008155fc;
    return 0xfffffffb;
  }
  iVar5 = puVar2[8];
  *puVar2 = param_1;
  puVar2[8] = param_2;
  if (puVar2[1] == 0x2a) {
    if (puVar2[6] == 2) {
      *(undefined1 *)(puVar2[2] + puVar2[5]) = 0x1f;
      iVar4 = puVar2[5];
      puVar2[5] = iVar4 + 1;
      *(undefined1 *)(iVar4 + 1 + puVar2[2]) = 0x8b;
      iVar4 = puVar2[5];
      puVar2[5] = iVar4 + 1;
      *(undefined1 *)(iVar4 + 1 + puVar2[2]) = 8;
      iVar4 = puVar2[5];
      puVar2[5] = iVar4 + 1;
      *(undefined1 *)(iVar4 + 1 + puVar2[2]) = 0;
      iVar4 = puVar2[5];
      puVar2[5] = iVar4 + 1;
      *(undefined1 *)(iVar4 + 1 + puVar2[2]) = 0;
      iVar4 = puVar2[5];
      puVar2[5] = iVar4 + 1;
      *(undefined1 *)(iVar4 + 1 + puVar2[2]) = 0;
      iVar4 = puVar2[5];
      puVar2[5] = iVar4 + 1;
      *(undefined1 *)(iVar4 + 1 + puVar2[2]) = 0;
      iVar4 = puVar2[5];
      puVar2[5] = iVar4 + 1;
      *(undefined1 *)(iVar4 + 1 + puVar2[2]) = 0;
      iVar4 = puVar2[5];
      puVar2[5] = iVar4 + 1;
      if (puVar2[0x1f] == 9) {
        uVar3 = 2;
      }
      else if (((int)puVar2[0x20] < 2) && (1 < (int)puVar2[0x1f])) {
        uVar3 = 0;
      }
      else {
        uVar3 = 4;
      }
      *(undefined1 *)(iVar4 + 1 + puVar2[2]) = uVar3;
      iVar4 = puVar2[5];
      puVar2[5] = iVar4 + 1;
      *(undefined1 *)(iVar4 + 1 + puVar2[2]) = 0xff;
      puVar2[5] = puVar2[5] + 1;
      puVar2[1] = 0x71;
      iVar4 = zlib_crc32(0);
      param_1[0xc] = iVar4;
    }
    else {
      if (((int)puVar2[0x20] < 2) && (iVar4 = puVar2[0x1f], 1 < iVar4)) {
        if (iVar4 < 6) {
          iVar4 = 1;
        }
        else {
          iVar4 = (iVar4 != 6) + 2;
        }
      }
      else {
        iVar4 = 0;
      }
      uVar8 = puVar2[10] * 0x1000 - 0x7800U | iVar4 << 6;
      if (puVar2[0x19] != 0) {
        uVar8 = uVar8 | 0x20;
      }
      puVar2[1] = 0x71;
      iVar6 = uVar8 + (0x1f - uVar8 % 0x1f);
      *(char *)(puVar2[2] + puVar2[5]) = (char)((uint)iVar6 >> 8);
      iVar4 = puVar2[5];
      puVar2[5] = iVar4 + 1;
      *(char *)(iVar4 + 1 + puVar2[2]) = (char)iVar6;
      iVar4 = puVar2[5];
      puVar2[5] = iVar4 + 1;
      if (puVar2[0x19] != 0) {
        uVar1 = *(undefined2 *)((int)param_1 + 0x32);
        *(char *)(iVar4 + 1 + puVar2[2]) = (char)((ushort)uVar1 >> 8);
        iVar4 = puVar2[5];
        puVar2[5] = iVar4 + 1;
        *(char *)(iVar4 + 1 + puVar2[2]) = (char)uVar1;
        iVar4 = puVar2[5];
        puVar2[5] = iVar4 + 1;
        uVar8 = param_1[0xc];
        *(char *)(iVar4 + 1 + puVar2[2]) = (char)((uVar8 & 0xffff) >> 8);
        iVar4 = puVar2[5];
        puVar2[5] = iVar4 + 1;
        *(char *)(iVar4 + 1 + puVar2[2]) = (char)(uVar8 & 0xffff);
        puVar2[5] = puVar2[5] + 1;
      }
      iVar4 = zlib_adler32(0);
      param_1[0xc] = iVar4;
    }
  }
  if (puVar2[5] == 0) {
    if (((param_1[1] == 0) && (param_2 <= iVar5)) && (param_2 != 4)) {
      param_1[6] = (int)PTR_s_buffer_error_008155fc;
      return 0xfffffffb;
    }
  }
  else {
    uVar8 = *(uint *)(param_1[7] + 0x14);
    if ((uint)param_1[4] < uVar8) {
      uVar8 = param_1[4];
    }
    if (uVar8 != 0) {
      puVar9 = *(undefined4 **)(param_1[7] + 0x10);
      puVar10 = (undefined4 *)param_1[3];
      for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      for (uVar7 = uVar8 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      param_1[3] = param_1[3] + uVar8;
      *(int *)(param_1[7] + 0x10) = *(int *)(param_1[7] + 0x10) + uVar8;
      param_1[5] = param_1[5] + uVar8;
      param_1[4] = param_1[4] - uVar8;
      *(int *)(param_1[7] + 0x14) = *(int *)(param_1[7] + 0x14) - uVar8;
      iVar5 = param_1[7];
      if (*(int *)(iVar5 + 0x14) == 0) {
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 8);
      }
    }
    if (param_1[4] == 0) {
      puVar2[8] = 0xffffffff;
      return 0;
    }
  }
  if (puVar2[1] == 0x29a) {
    if (param_1[1] != 0) {
      param_1[6] = (int)PTR_s_buffer_error_008155fc;
      return 0xfffffffb;
    }
LAB_0073337c:
    if ((puVar2[0x1b] == 0) && ((param_2 == 0 || (puVar2[1] == 0x29a)))) goto LAB_0073349b;
  }
  else if (param_1[1] == 0) goto LAB_0073337c;
  iVar5 = (*(code *)(&PTR_FUN_00815568)[puVar2[0x1f] * 3])();
  if ((iVar5 == 2) || (iVar5 == 3)) {
    puVar2[1] = 0x29a;
  }
  if ((iVar5 == 0) || (iVar5 == 2)) {
    if (param_1[4] == 0) {
      puVar2[8] = 0xffffffff;
    }
    return 0;
  }
  if (iVar5 == 1) {
    if (param_2 == 1) {
      zlib_deflate_EmitEmptyStaticAlign();
    }
    else {
      zlib_tr_stored_block(0,0);
      if (param_2 == 3) {
        *(undefined2 *)(puVar2[0xf] + -2 + puVar2[0x11] * 2) = 0;
        uVar8 = puVar2[0x11] * 2 - 2;
        puVar9 = (undefined4 *)puVar2[0xf];
        for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined1 *)puVar9 = 0;
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
      }
    }
    uVar8 = *(uint *)(param_1[7] + 0x14);
    if ((uint)param_1[4] < uVar8) {
      uVar8 = param_1[4];
    }
    if (uVar8 != 0) {
      puVar9 = *(undefined4 **)(param_1[7] + 0x10);
      puVar10 = (undefined4 *)param_1[3];
      for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      for (uVar7 = uVar8 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      param_1[3] = param_1[3] + uVar8;
      *(int *)(param_1[7] + 0x10) = *(int *)(param_1[7] + 0x10) + uVar8;
      param_1[5] = param_1[5] + uVar8;
      param_1[4] = param_1[4] - uVar8;
      *(int *)(param_1[7] + 0x14) = *(int *)(param_1[7] + 0x14) - uVar8;
      iVar5 = param_1[7];
      if (*(int *)(iVar5 + 0x14) == 0) {
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 8);
      }
    }
    if (param_1[4] == 0) {
      puVar2[8] = 0xffffffff;
      return 0;
    }
  }
LAB_0073349b:
  if (param_2 != 4) {
    return 0;
  }
  if ((int)puVar2[6] < 1) {
    return 1;
  }
  if (puVar2[6] == 2) {
    *(char *)(puVar2[2] + puVar2[5]) = (char)param_1[0xc];
    iVar5 = puVar2[5];
    puVar2[5] = iVar5 + 1;
    *(undefined1 *)(iVar5 + 1 + puVar2[2]) = *(undefined1 *)((int)param_1 + 0x31);
    iVar5 = puVar2[5];
    puVar2[5] = iVar5 + 1;
    *(undefined1 *)(iVar5 + 1 + puVar2[2]) = *(undefined1 *)((int)param_1 + 0x32);
    iVar5 = puVar2[5];
    puVar2[5] = iVar5 + 1;
    *(undefined1 *)(iVar5 + 1 + puVar2[2]) = *(undefined1 *)((int)param_1 + 0x33);
    iVar5 = puVar2[5];
    puVar2[5] = iVar5 + 1;
    *(char *)(iVar5 + 1 + puVar2[2]) = (char)param_1[2];
    iVar5 = puVar2[5];
    puVar2[5] = iVar5 + 1;
    *(undefined1 *)(iVar5 + 1 + puVar2[2]) = *(undefined1 *)((int)param_1 + 9);
    iVar5 = puVar2[5];
    puVar2[5] = iVar5 + 1;
    *(undefined1 *)(iVar5 + 1 + puVar2[2]) = *(undefined1 *)((int)param_1 + 10);
    iVar5 = puVar2[5];
    puVar2[5] = iVar5 + 1;
    *(undefined1 *)(iVar5 + 1 + puVar2[2]) = *(undefined1 *)((int)param_1 + 0xb);
  }
  else {
    uVar1 = *(undefined2 *)((int)param_1 + 0x32);
    *(char *)(puVar2[2] + puVar2[5]) = (char)((ushort)uVar1 >> 8);
    iVar5 = puVar2[5];
    puVar2[5] = iVar5 + 1;
    *(char *)(iVar5 + 1 + puVar2[2]) = (char)uVar1;
    iVar5 = puVar2[5];
    puVar2[5] = iVar5 + 1;
    uVar8 = param_1[0xc];
    *(char *)(iVar5 + 1 + puVar2[2]) = (char)((uVar8 & 0xffff) >> 8);
    iVar5 = puVar2[5];
    puVar2[5] = iVar5 + 1;
    *(char *)(iVar5 + 1 + puVar2[2]) = (char)(uVar8 & 0xffff);
  }
  puVar2[5] = puVar2[5] + 1;
  uVar8 = *(uint *)(param_1[7] + 0x14);
  if ((uint)param_1[4] < uVar8) {
    uVar8 = param_1[4];
  }
  if (uVar8 != 0) {
    puVar9 = *(undefined4 **)(param_1[7] + 0x10);
    puVar10 = (undefined4 *)param_1[3];
    for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    for (uVar7 = uVar8 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    param_1[3] = param_1[3] + uVar8;
    *(int *)(param_1[7] + 0x10) = *(int *)(param_1[7] + 0x10) + uVar8;
    param_1[5] = param_1[5] + uVar8;
    param_1[4] = param_1[4] - uVar8;
    *(int *)(param_1[7] + 0x14) = *(int *)(param_1[7] + 0x14) - uVar8;
    iVar5 = param_1[7];
    if (*(int *)(iVar5 + 0x14) == 0) {
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 8);
    }
  }
  if (0 < (int)puVar2[6]) {
    puVar2[6] = -puVar2[6];
  }
  return (uint)(puVar2[5] == 0);
}

