
void __fastcall Object_FreeMirrorHandlers(int param_1)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  int iVar4;
  longlong lVar5;
  
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 2:
    puVar3 = (uint *)(param_1 + 0x358);
    iVar4 = 0x4a;
    do {
      while ((uVar1 = *puVar3, (uVar1 & 1) == 0 && (uVar1 != 0))) {
        CMirrorHandler_Destructor(0);
        SMem3_FreeLockedAlways1(uVar1,s___AUCMirrorHandler___00836918,0xfffffffe,0);
      }
      puVar3 = puVar3 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  case 1:
    puVar3 = (uint *)(param_1 + 0x124);
    iVar4 = 0x2a;
    do {
      while ((uVar1 = *puVar3, (uVar1 & 1) == 0 && (uVar1 != 0))) {
        CMirrorHandler_Destructor(0);
        SMem3_FreeLockedAlways1(uVar1,s___AUCMirrorHandler___00836918,0xfffffffe,0);
      }
      puVar3 = puVar3 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    break;
  case 4:
    puVar3 = (uint *)(param_1 + 0xe78);
    iVar4 = 0x12a;
    do {
      while ((uVar1 = *puVar3, (uVar1 & 1) == 0 && (uVar1 != 0))) {
        CMirrorHandler_Destructor(0);
        SMem3_FreeLockedAlways1(uVar1,s___AUCMirrorHandler___00836918,0xfffffffe,0);
      }
      puVar3 = puVar3 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    lVar2 = **(longlong **)(param_1 + 8);
    lVar5 = TheActivePlayerGetter();
    if (lVar5 == lVar2) {
      puVar3 = (uint *)(*(int *)(param_1 + 0x1c68) + 8);
      iVar4 = 0x31c;
      do {
        while ((uVar1 = *puVar3, (uVar1 & 1) == 0 && (uVar1 != 0))) {
          CMirrorHandler_Destructor(0);
          SMem3_FreeLockedAlways1(uVar1,s___AUCMirrorHandler___00836918,0xfffffffe,0);
        }
        puVar3 = puVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  case 3:
    puVar3 = (uint *)(param_1 + 0x124);
    iVar4 = 0xb6;
    do {
      while ((uVar1 = *puVar3, (uVar1 & 1) == 0 && (uVar1 != 0))) {
        CMirrorHandler_Destructor(0);
        SMem3_FreeLockedAlways1(uVar1,s___AUCMirrorHandler___00836918,0xfffffffe,0);
      }
      puVar3 = puVar3 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    break;
  case 5:
    puVar3 = (uint *)(param_1 + 0x120);
    iVar4 = 0x14;
    do {
      while ((uVar1 = *puVar3, (uVar1 & 1) == 0 && (uVar1 != 0))) {
        CMirrorHandler_Destructor(0);
        SMem3_FreeLockedAlways1(uVar1,s___AUCMirrorHandler___00836918,0xfffffffe,0);
      }
      puVar3 = puVar3 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    break;
  case 6:
    puVar3 = (uint *)(param_1 + 0x120);
    iVar4 = 10;
    do {
      while ((uVar1 = *puVar3, (uVar1 & 1) == 0 && (uVar1 != 0))) {
        CMirrorHandler_Destructor(0);
        SMem3_FreeLockedAlways1(uVar1,s___AUCMirrorHandler___00836918,0xfffffffe,0);
      }
      puVar3 = puVar3 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    break;
  case 7:
    puVar3 = (uint *)(param_1 + 0x120);
    iVar4 = 0x20;
    do {
      while ((uVar1 = *puVar3, (uVar1 & 1) == 0 && (uVar1 != 0))) {
        CMirrorHandler_Destructor(0);
        SMem3_FreeLockedAlways1(uVar1,s___AUCMirrorHandler___00836918,0xfffffffe,0);
      }
      puVar3 = puVar3 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  puVar3 = (uint *)(param_1 + 0x50);
  iVar4 = 6;
  do {
    while ((uVar1 = *puVar3, (uVar1 & 1) == 0 && (uVar1 != 0))) {
      CMirrorHandler_Destructor(0);
      SMem3_FreeLockedAlways1(uVar1,s___AUCMirrorHandler___00836918,0xfffffffe,0);
    }
    puVar3 = puVar3 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

