
void __thiscall CGxDeviceOpenGl_TexDestroyDeleteFbo(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  
  uVar2 = *(uint *)(param_2 + 0x48);
  if (uVar2 != 0) {
    if (*(char *)(param_2 + 0x3c) < '\0') {
      if (*(uint *)(param_1 + 0x3ab0) != 0xffffffff) {
        puVar5 = *(uint **)(*(int *)(param_1 + 0x3aa8) + 8 +
                           (*(uint *)(param_1 + 0x3ab0) & uVar2) * 0xc);
        if ((((uint)puVar5 & 1) != 0) || (puVar5 == (uint *)0x0)) {
          puVar5 = (uint *)0x0;
        }
        while( true ) {
          if ((((uint)puVar5 & 1) != 0) || (puVar5 == (uint *)0x0)) goto LAB_0059f95a;
          if ((*puVar5 == uVar2) && (puVar5[5] == uVar2)) break;
          puVar5 = *(uint **)((int)puVar5 +
                             *(int *)(*(int *)(param_1 + 0x3aa8) +
                                     (*(uint *)(param_1 + 0x3ab0) & uVar2) * 0xc) + 4);
        }
        RetOnly_232(s_TexDestroy__deleting_FBO__w____d_0085c560,*(undefined4 *)(param_2 + 0x24),
                     *(undefined4 *)(param_2 + 0x28));
        (*DAT_00c0f308)(1,puVar5 + 6);
        if (puVar5[7] != 0) {
          RetOnly_232(s_Destroying_depth_buffer_0085c544);
          (*DAT_00c0f318)(1,puVar5 + 7);
        }
        if (puVar5[2] != 0) {
          uVar2 = puVar5[1];
          puVar1 = puVar5 + 1;
          if (uVar2 != 0) {
            uVar3 = puVar5[2];
            if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
              puVar4 = (uint *)((int)puVar1 + (uVar3 - *(int *)(uVar2 + 4)));
            }
            else {
              puVar4 = (uint *)(uVar3 & 0xfffffffe);
            }
            *puVar4 = uVar2;
            *(uint *)(*puVar1 + 4) = puVar5[2];
            *puVar1 = 0;
            puVar5[2] = 0;
          }
          uVar2 = puVar5[3];
          puVar1 = puVar5 + 3;
          if (uVar2 != 0) {
            uVar3 = puVar5[4];
            if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
              puVar4 = (uint *)((int)puVar1 + (uVar3 - *(int *)(uVar2 + 4)));
            }
            else {
              puVar4 = (uint *)(uVar3 & 0xfffffffe);
            }
            *puVar4 = uVar2;
            *(uint *)(*puVar1 + 4) = puVar5[4];
            *puVar1 = 0;
            puVar5[4] = 0;
          }
        }
        (*(code *)**(undefined4 **)(param_1 + 0x3a8c))(puVar5);
      }
    }
LAB_0059f95a:
    glDeleteTextures(1,param_2 + 0x48);
  }
  CGxDevice_DeleteTexObj(param_2);
  return;
}

