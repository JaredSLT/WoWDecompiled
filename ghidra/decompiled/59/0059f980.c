
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxDeviceOpenGl_ForceRecreateTexChain(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  
  uVar2 = *(uint *)(param_1 + 0x283c);
  if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
    do {
      if (uVar2 == 0) {
        return;
      }
      if (*(int *)(uVar2 + 0x48) != 0) {
        if ((DAT_00c0f44c & 1) == 0) {
          DAT_00c0f44c = DAT_00c0f44c | 1;
          _DAT_00c0f43c = 0;
          _DAT_00c0f440 = 0;
          _DAT_00c0f444 = 0;
          _DAT_00c0f448 = 0;
          Crt_AtexitMapOnexitResult(0x59fb70);
        }
        if (*(char *)(uVar2 + 0x3c) < '\0') {
          uVar3 = *(uint *)(uVar2 + 0x48);
          if (*(uint *)(param_1 + 0x3ab0) != 0xffffffff) {
            puVar6 = *(uint **)(*(int *)(param_1 + 0x3aa8) + 8 +
                               (*(uint *)(param_1 + 0x3ab0) & uVar3) * 0xc);
            if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
              puVar6 = (uint *)0x0;
            }
            while( true ) {
              if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) goto LAB_0059fb29;
              if ((*puVar6 == uVar3) && (puVar6[5] == uVar3)) break;
              puVar6 = *(uint **)((int)puVar6 +
                                 *(int *)(*(int *)(param_1 + 0x3aa8) +
                                         (*(uint *)(param_1 + 0x3ab0) & uVar3) * 0xc) + 4);
            }
            RetOnly_232(s_ITexForceRecreation__deleting_FB_0085c58c,*(undefined4 *)(uVar2 + 0x24),
                         *(undefined4 *)(uVar2 + 0x28));
            (*DAT_00c0f308)(1,puVar6 + 6);
            if (puVar6[7] != 0) {
              RetOnly_232(s_Destroying_depth_buffer_0085c544);
              (*DAT_00c0f318)(1,puVar6 + 7);
            }
            if (puVar6[2] != 0) {
              uVar3 = puVar6[1];
              puVar1 = puVar6 + 1;
              if (uVar3 != 0) {
                uVar4 = puVar6[2];
                if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
                  puVar5 = (uint *)((int)puVar1 + (uVar4 - *(int *)(uVar3 + 4)));
                }
                else {
                  puVar5 = (uint *)(uVar4 & 0xfffffffe);
                }
                *puVar5 = uVar3;
                *(uint *)(*puVar1 + 4) = puVar6[2];
                *puVar1 = 0;
                puVar6[2] = 0;
              }
              uVar3 = puVar6[3];
              puVar1 = puVar6 + 3;
              if (uVar3 != 0) {
                uVar4 = puVar6[4];
                if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
                  puVar5 = (uint *)((int)puVar1 + (uVar4 - *(int *)(uVar3 + 4)));
                }
                else {
                  puVar5 = (uint *)(uVar4 & 0xfffffffe);
                }
                *puVar5 = uVar3;
                *(uint *)(*puVar1 + 4) = puVar6[4];
                *puVar1 = 0;
                puVar6[4] = 0;
              }
            }
            (*(code *)**(undefined4 **)(param_1 + 0x3a8c))(puVar6);
          }
        }
LAB_0059fb29:
        glDeleteTextures(1,(undefined4 *)(uVar2 + 0x48));
        *(undefined4 *)(uVar2 + 0x48) = 0;
        *(undefined1 *)(uVar2 + 1) = 1;
        *(undefined1 *)(uVar2 + 2) = 1;
        CGxDevice_ExpandRectOrFull(uVar2,&DAT_00c0f43c,0);
      }
      uVar2 = *(uint *)(uVar2 + 0x50);
    } while ((uVar2 & 1) == 0);
  }
  return;
}

