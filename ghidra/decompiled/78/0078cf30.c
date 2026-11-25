
undefined4 __fastcall CSimpleMovieFrame_AdvanceDecodeAndScript(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x3b4) == 0) {
    if (*(int *)(param_1 + 0x3b0) != 0) {
      iVar2 = _FSOUND_Stream_GetTime_4(*(int *)(param_1 + 0x3b0));
      *(int *)(param_1 + 0x3c8) = iVar2;
      if (iVar2 == 0) {
        return 0;
      }
    }
    iVar2 = thunk_ServerLink_TruncTickOrTsc();
    *(int *)(param_1 + 0x3b4) = iVar2 - *(int *)(param_1 + 0x3c8);
  }
  else {
    iVar2 = thunk_ServerLink_TruncTickOrTsc();
    *(int *)(param_1 + 0x3c8) = iVar2 - *(int *)(param_1 + 0x3b4);
  }
  iVar2 = TheTruncateItCalls();
  if (*(int *)(param_1 + 0x3b0) != 0) {
    _FSOUND_Stream_GetTime_4(*(int *)(param_1 + 0x3b0));
    iVar6 = *(int *)(param_1 + 0x3c4);
    iVar3 = TheTruncateItCalls();
    uVar5 = (iVar3 - iVar6) - iVar2;
    iVar3 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
    if ((2 < iVar3) || ((1 < iVar3 && (iVar6 + iVar2 == *(int *)(param_1 + 0x3b8))))) {
      if ((int)uVar5 < 1) {
        iVar6 = iVar6 + -1;
      }
      else {
        iVar6 = iVar6 + 1;
      }
      *(int *)(param_1 + 0x3c4) = iVar6;
    }
  }
  iVar6 = *(int *)(param_1 + 0x3b8);
  iVar2 = *(int *)(param_1 + 0x3c4) + iVar2;
  if (iVar2 <= iVar6) {
    iVar2 = iVar6;
  }
  *(int *)(param_1 + 0x3bc) = iVar2;
  if (*(int *)(param_1 + 0x348) <= iVar2) {
    *(undefined4 *)(param_1 + 0x318) = 1;
  }
  if (*(int *)(param_1 + 0x318) == 0) {
    if (iVar2 == iVar6) {
      return 0;
    }
    if (iVar2 != iVar6 + 1) {
      *(int *)(param_1 + 0x3c0) = *(int *)(param_1 + 0x3c0) + 1;
    }
    if (iVar6 < iVar2 + -1) {
      do {
        Divx_DecodeQueuedFrameExpandRects(0);
        iVar2 = *(int *)(param_1 + 0x3b8) + 1;
        *(int *)(param_1 + 0x3b8) = iVar2;
      } while (iVar2 < *(int *)(param_1 + 0x3bc) + -1);
    }
    cVar1 = Divx_DecodeQueuedFrameExpandRects(1);
    if (cVar1 == '\0') {
      *(undefined4 *)(param_1 + 0x318) = 1;
    }
    *(undefined4 *)(param_1 + 0x3b8) = *(undefined4 *)(param_1 + 0x3bc);
    if ((-1 < *(int *)(param_1 + 0x3dc)) &&
       (*(uint *)(*(int *)(param_1 + 0x3d4) + 4 + *(int *)(param_1 + 0x3dc) * 0xc) <=
        *(uint *)(param_1 + 0x3c8))) {
      if (*(int *)(param_1 + 0x330) != 0) {
        FrameScript_PushObjectCallHandler(param_1 + 0x330);
      }
      *(undefined4 *)(param_1 + 0x3dc) = 0xffffffff;
    }
    if ((*(int *)(param_1 + 0x3dc) < 0) &&
       ((*(int *)(param_1 + 0x31c) != 0 || (*(int *)(param_1 + 0x3b0) == 0)))) {
      uVar5 = 0;
      if (*(uint *)(param_1 + 0x3d0) != 0) {
        puVar4 = *(uint **)(param_1 + 0x3d4);
        while ((*(uint *)(param_1 + 0x3c8) < *puVar4 || (puVar4[1] <= *(uint *)(param_1 + 0x3c8))))
        {
          uVar5 = uVar5 + 1;
          puVar4 = puVar4 + 3;
          if (*(uint *)(param_1 + 0x3d0) <= uVar5) {
            return 1;
          }
        }
        if (*(int *)(param_1 + 0x328) != 0) {
          thunk_FrameScript_PushObjectCallFormatted(param_1,param_1 + 0x328,&DAT_0082e280,
                       (*(uint **)(param_1 + 0x3d4))[uVar5 * 3 + 2]);
        }
        *(uint *)(param_1 + 0x3dc) = uVar5;
      }
    }
    return 1;
  }
  CSimpleMovieFrame_StopAndPushScript();
  return 0;
}

