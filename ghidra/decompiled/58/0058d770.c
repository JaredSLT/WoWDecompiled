
void __fastcall Wgl_DescribePixelFormat_AppendFormats(HDC param_1,uint *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  tagPIXELFORMATDESCRIPTOR *ptVar8;
  undefined4 local_70 [7];
  undefined4 local_54;
  undefined4 local_4c;
  tagPIXELFORMATDESCRIPTOR local_38;
  int local_10;
  HDC local_c;
  int local_8;
  
  ptVar8 = &local_38;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    ptVar8->nSize = 0;
    ptVar8->nVersion = 0;
    ptVar8 = (tagPIXELFORMATDESCRIPTOR *)&ptVar8->dwFlags;
  }
  local_38.nSize = 0x28;
  local_38.nVersion = 1;
  local_c = param_1;
  local_10 = DescribePixelFormat(param_1,0,0,(LPPIXELFORMATDESCRIPTOR)0x0);
  local_8 = 1;
  if (1 < local_10) {
    do {
      iVar3 = local_8;
      DescribePixelFormat(local_c,local_8,0x28,&local_38);
      if (((local_38.iPixelType == '\0') && (((byte)local_38.dwFlags & 0x24) != 0)) &&
         (((byte)local_38.dwFlags & 0x50) == 0)) {
        CGxDevice_InitSub204();
        puVar2 = local_70;
        for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar2 = 0;
          puVar2 = puVar2 + 1;
        }
        if (local_38.cRedBits == '\b') {
          if ((local_38.cBlueBits == '\b') && (local_38.cGreenBits == '\b')) {
            if (local_38.cAlphaBits == '\b') {
              local_4c = 2;
            }
            else if (local_38.cAlphaBits == '\0') {
              local_4c = 1;
            }
LAB_0058d856:
            if (local_38.cDepthBits == '\x10') {
              if (local_38.cStencilBits != '\0') goto LAB_0058d94e;
              local_70[3] = 4;
            }
            else if (local_38.cDepthBits == '\x18') {
              if (local_38.cStencilBits == '\0') {
                local_70[3] = 5;
              }
              else {
                if (local_38.cStencilBits != '\b') goto LAB_0058d94e;
                local_70[3] = 6;
              }
            }
            else {
              if ((local_38.cDepthBits != ' ') || (local_38.cStencilBits != '\0'))
              goto LAB_0058d94e;
              local_70[3] = 7;
            }
            local_54 = 1;
            iVar4 = Wgl_PixelFormat_FindTriple();
            if (iVar4 == 0) {
              uVar6 = param_2[1] + 1;
              if (*param_2 < uVar6) {
                uVar5 = param_2[3];
                if (uVar5 == 0) {
                  if (uVar6 < 8) {
                    uVar5 = uVar6;
                    for (uVar1 = param_2[1] & uVar6; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
                      uVar5 = uVar1;
                    }
                    if (uVar5 == 0) {
                      uVar5 = 1;
                    }
                  }
                  else {
                    param_2[3] = 8;
                    uVar5 = 8;
                  }
                }
                if (uVar6 % uVar5 != 0) {
                  uVar6 = (uVar5 - uVar6 % uVar5) + uVar6;
                }
                CGxFormat_Resize(uVar6);
              }
              uVar6 = param_2[1];
              param_2[1] = uVar6 + 1;
              if (uVar6 * 0x38 + param_2[2] == 0) {
                puVar2 = (undefined4 *)0x0;
              }
              else {
                puVar2 = (undefined4 *)CGxDevice_InitSub204();
              }
              puVar7 = local_70;
              for (iVar4 = 0xe; iVar3 = local_8, iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar2 = *puVar7;
                puVar7 = puVar7 + 1;
                puVar2 = puVar2 + 1;
              }
            }
          }
        }
        else if (((local_38.cRedBits == '\x05') &&
                 ((local_38.cGreenBits == '\x05' || (local_38.cGreenBits == '\x06')))) &&
                (local_38.cBlueBits == '\x05')) {
          local_4c = 0;
          goto LAB_0058d856;
        }
      }
LAB_0058d94e:
      local_8 = iVar3 + 1;
    } while (local_8 < local_10);
  }
  return;
}

