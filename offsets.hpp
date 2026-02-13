#pragma once
#include <cstdint>

// Dota 2 Offsets - Auto Generated
// Date: 2026-02-13 11:39:36
// Classes: 61

namespace dota2 {

    // size 0x7FF9
    namespace C_BaseEntity {
        constexpr uint32_t m_CBodyComponent                                 = 0x0038; // CBodyComponent*
        constexpr uint32_t m_NetworkTransmitComponent                       = 0x0040; // CNetworkTransmitComponent
        constexpr uint32_t m_nLastThinkTick                                 = 0x0330; // GameTick_t
        constexpr uint32_t m_pGameSceneNode                                 = 0x0338; // CGameSceneNode*
        constexpr uint32_t m_pRenderComponent                               = 0x0340; // CRenderComponent*
        constexpr uint32_t m_pCollision                                     = 0x0348; // CCollisionProperty*
        constexpr uint32_t m_iMaxHealth                                     = 0x0350; // int32
        constexpr uint32_t m_iHealth                                        = 0x0354; // int32
        constexpr uint32_t m_flDamageAccumulator                            = 0x0358; // float32
        constexpr uint32_t m_lifeState                                      = 0x035C; // uint8
        constexpr uint32_t m_takedamage                                     = 0x035D; // DamageOptions_t
        constexpr uint32_t m_bTakesDamage                                   = 0x035E; // bool
        constexpr uint32_t m_nTakeDamageFlags                               = 0x0360; // TakeDamageFlags_t
        constexpr uint32_t m_nPlatformType                                  = 0x0368; // EntityPlatformTypes_t
        constexpr uint32_t m_ubInterpolationFrame                           = 0x0369; // uint8
        constexpr uint32_t m_hSceneObjectController                         = 0x036C; // CHandle< C_BaseEntity >
        constexpr uint32_t m_nNoInterpolationTick                           = 0x0370; // int32
        constexpr uint32_t m_nVisibilityNoInterpolationTick                 = 0x0374; // int32
        constexpr uint32_t m_flProxyRandomValue                             = 0x0378; // float32
        constexpr uint32_t m_iEFlags                                        = 0x037C; // int32
        constexpr uint32_t m_nWaterType                                     = 0x0380; // uint8
        constexpr uint32_t m_bInterpolateEvenWithNoModel                    = 0x0381; // bool
        constexpr uint32_t m_bPredictionEligible                            = 0x0382; // bool
        constexpr uint32_t m_bApplyLayerMatchIDToModel                      = 0x0383; // bool
        constexpr uint32_t m_tokLayerMatchID                                = 0x0384; // CUtlStringToken
        constexpr uint32_t m_nSubclassID                                    = 0x0388; // CUtlStringToken
        constexpr uint32_t m_nSimulationTick                                = 0x0398; // int32
        constexpr uint32_t m_iCurrentThinkContext                           = 0x039C; // int32
        constexpr uint32_t m_aThinkFunctions                                = 0x03A0; // CUtlVector< thinkfunc_t >
        constexpr uint32_t m_bDisabledContextThinks                         = 0x03B8; // bool
        constexpr uint32_t m_flAnimTime                                     = 0x03BC; // float32
        constexpr uint32_t m_flSimulationTime                               = 0x03C0; // float32
        constexpr uint32_t m_nSceneObjectOverrideFlags                      = 0x03C4; // uint8
        constexpr uint32_t m_bHasSuccessfullyInterpolated                   = 0x03C5; // bool
        constexpr uint32_t m_bHasAddedVarsToInterpolation                   = 0x03C6; // bool
        constexpr uint32_t m_bRenderEvenWhenNotSuccessfullyInterpolated     = 0x03C7; // bool
        constexpr uint32_t m_nInterpolationLatchDirtyFlags                  = 0x03C8; // int32[2]
        constexpr uint32_t m_ListEntry                                      = 0x03D0; // uint16[11]
        constexpr uint32_t m_flCreateTime                                   = 0x03E8; // GameTime_t
        constexpr uint32_t m_flSpeed                                        = 0x03EC; // float32
        constexpr uint32_t m_EntClientFlags                                 = 0x03F0; // uint16
        constexpr uint32_t m_bClientSideRagdoll                             = 0x03F2; // bool
        constexpr uint32_t m_iTeamNum                                       = 0x03F3; // uint8
        constexpr uint32_t m_spawnflags                                     = 0x03F4; // uint32
        constexpr uint32_t m_nNextThinkTick                                 = 0x03F8; // GameTick_t
        constexpr uint32_t m_fFlags                                         = 0x0400; // uint32
        constexpr uint32_t m_vecAbsVelocity                                 = 0x0404; // Vector
        constexpr uint32_t m_vecServerVelocity                              = 0x0410; // CNetworkVelocityVector
        constexpr uint32_t m_vecVelocity                                    = 0x0438; // CNetworkVelocityVector
        constexpr uint32_t m_hEffectEntity                                  = 0x0518; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hOwnerEntity                                   = 0x051C; // CHandle< C_BaseEntity >
        constexpr uint32_t m_MoveCollide                                    = 0x0520; // MoveCollide_t
        constexpr uint32_t m_MoveType                                       = 0x0521; // MoveType_t
        constexpr uint32_t m_nActualMoveType                                = 0x0522; // MoveType_t
        constexpr uint32_t m_flWaterLevel                                   = 0x0524; // float32
        constexpr uint32_t m_fEffects                                       = 0x0528; // uint32
        constexpr uint32_t m_hGroundEntity                                  = 0x052C; // CHandle< C_BaseEntity >
        constexpr uint32_t m_nGroundBodyIndex                               = 0x0530; // int32
        constexpr uint32_t m_flFriction                                     = 0x0534; // float32
        constexpr uint32_t m_flElasticity                                   = 0x0538; // float32
        constexpr uint32_t m_flGravityScale                                 = 0x053C; // float32
        constexpr uint32_t m_flTimeScale                                    = 0x0540; // float32
        constexpr uint32_t m_bAnimatedEveryTick                             = 0x0544; // bool
        constexpr uint32_t m_bGravityDisabled                               = 0x0545; // bool
        constexpr uint32_t m_flNavIgnoreUntilTime                           = 0x0548; // GameTime_t
        constexpr uint32_t m_hThink                                         = 0x054C; // uint16
        constexpr uint32_t m_fBBoxVisFlags                                  = 0x0558; // uint8
        constexpr uint32_t m_flActualGravityScale                           = 0x055C; // float32
        constexpr uint32_t m_bGravityActuallyDisabled                       = 0x0560; // bool
        constexpr uint32_t m_bPredictable                                   = 0x0561; // bool
        constexpr uint32_t m_bRenderWithViewModels                          = 0x0562; // bool
        constexpr uint32_t m_nFirstPredictableCommand                       = 0x0564; // int32
        constexpr uint32_t m_nLastPredictableCommand                        = 0x0568; // int32
        constexpr uint32_t m_hOldMoveParent                                 = 0x056C; // CHandle< C_BaseEntity >
        constexpr uint32_t m_Particles                                      = 0x0570; // CParticleProperty
        constexpr uint32_t m_vecAngVelocity                                 = 0x05A0; // QAngle
        constexpr uint32_t m_DataChangeEventRef                             = 0x05AC; // int32
        constexpr uint32_t m_dependencies                                   = 0x05B0; // CUtlVector< CEntityHandle >
        constexpr uint32_t m_nCreationTick                                  = 0x05C8; // int32
        constexpr uint32_t m_bAnimTimeChanged                               = 0x05D9; // bool
        constexpr uint32_t m_bSimulationTimeChanged                         = 0x05DA; // bool
        constexpr uint32_t m_sUniqueHammerID                                = 0x05E8; // CUtlString
        constexpr uint32_t m_nBloodType                                     = 0x05F0; // BloodType
    }

    // size 0x7FF9
    namespace C_BaseModelEntity {
        constexpr uint32_t m_CRenderComponent                               = 0x05F8; // CRenderComponent*
        constexpr uint32_t m_CHitboxComponent                               = 0x0600; // CHitboxComponent
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed0       = 0x0618; // HitGroup_t
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed1       = 0x061C; // HitGroup_t
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed2       = 0x0620; // HitGroup_t
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed3       = 0x0624; // HitGroup_t
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed4       = 0x0628; // HitGroup_t
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed0_PartIndex = 0x062C; // int32
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed1_PartIndex = 0x0630; // int32
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed2_PartIndex = 0x0634; // int32
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed3_PartIndex = 0x0638; // int32
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed4_PartIndex = 0x063C; // int32
        constexpr uint32_t m_pDestructiblePartsSystemComponent              = 0x0640; // CDestructiblePartsComponent*
        constexpr uint32_t m_LastHitGroup                                   = 0x0648; // HitGroup_t
        constexpr uint32_t m_sLastDamageSourceName                          = 0x0650; // CGlobalSymbol
        constexpr uint32_t m_vLastDamagePosition                            = 0x0658; // VectorWS
        constexpr uint32_t m_bInitModelEffects                              = 0x0680; // bool
        constexpr uint32_t m_bDoingModelEffects                             = 0x0681; // bool
        constexpr uint32_t m_bIsStaticProp                                  = 0x0682; // bool
        constexpr uint32_t m_iViewerID                                      = 0x0684; // int32
        constexpr uint32_t m_iTeamVisibilityBitmask                         = 0x0688; // int32
        constexpr uint32_t m_iOldHealth                                     = 0x068C; // int32
        constexpr uint32_t m_nRenderMode                                    = 0x0690; // RenderMode_t
        constexpr uint32_t m_bVisibilityDirtyFlag                           = 0x0691; // bool
        constexpr uint32_t m_nRenderFX                                      = 0x0692; // RenderFx_t
        constexpr uint32_t m_bAllowFadeInView                               = 0x0693; // bool
        constexpr uint32_t m_clrRender                                      = 0x06B0; // Color
        constexpr uint32_t m_vecRenderAttributes                            = 0x06B8; // C_UtlVectorEmbeddedNetworkVar< EntityRenderAttribute_t >
        constexpr uint32_t m_bRenderToCubemaps                              = 0x0738; // bool
        constexpr uint32_t m_bNoInterpolate                                 = 0x0739; // bool
        constexpr uint32_t m_Collision                                      = 0x0740; // CCollisionProperty
        constexpr uint32_t m_Glow                                           = 0x07F0; // CGlowProperty
        constexpr uint32_t m_flGlowBackfaceMult                             = 0x0848; // float32
        constexpr uint32_t m_fadeMinDist                                    = 0x084C; // float32
        constexpr uint32_t m_fadeMaxDist                                    = 0x0850; // float32
        constexpr uint32_t m_flFadeScale                                    = 0x0854; // float32
        constexpr uint32_t m_flShadowStrength                               = 0x0858; // float32
        constexpr uint32_t m_nObjectCulling                                 = 0x085C; // uint8
        constexpr uint32_t m_nRequiredDecalRtEncoding                       = 0x085D; // DecalRtEncoding_t
        constexpr uint32_t m_vecViewOffset                                  = 0x0888; // CNetworkViewOffsetVector
        constexpr uint32_t m_pClientAlphaProperty                           = 0x0968; // CClientAlphaProperty*
        constexpr uint32_t m_ClientOverrideTint                             = 0x0970; // Color
        constexpr uint32_t m_bUseClientOverrideTint                         = 0x0974; // bool
        constexpr uint32_t m_bvDisabledHitGroups                            = 0x0978; // uint32[1]
    }

    // size 0x7FF9
    namespace CBodyComponent {
        constexpr uint32_t m_pSceneNode                                     = 0x0008; // CGameSceneNode*
        constexpr uint32_t __m_pChainEntity                                 = 0x0048; // CNetworkVarChainer
    }

    // size 0x7FF9
    namespace CBodyComponentPoint {
        constexpr uint32_t m_sceneNode                                      = 0x0080; // CGameSceneNode
    }

    // size 0x7FF9
    namespace CGameSceneNode {
        constexpr uint32_t m_bDirtyHierarchy                                = 0x0000; // bitfield:1
        constexpr uint32_t m_bDirtyBoneMergeInfo                            = 0x0000; // bitfield:1
        constexpr uint32_t m_bNetworkedPositionChanged                      = 0x0000; // bitfield:1
        constexpr uint32_t m_bNetworkedAnglesChanged                        = 0x0000; // bitfield:1
        constexpr uint32_t m_bNetworkedScaleChanged                         = 0x0000; // bitfield:1
        constexpr uint32_t m_bWillBeCallingPostDataUpdate                   = 0x0000; // bitfield:1
        constexpr uint32_t m_bBoneMergeFlex                                 = 0x0000; // bitfield:1
        constexpr uint32_t m_nLatchAbsOrigin                                = 0x0000; // bitfield:2
        constexpr uint32_t m_bDirtyBoneMergeBoneToRoot                      = 0x0000; // bitfield:1
        constexpr uint32_t m_nodeToWorld                                    = 0x0010; // CTransformWS
        constexpr uint32_t m_pOwner                                         = 0x0030; // CEntityInstance*
        constexpr uint32_t m_pParent                                        = 0x0038; // CGameSceneNode*
        constexpr uint32_t m_pChild                                         = 0x0040; // CGameSceneNode*
        constexpr uint32_t m_pNextSibling                                   = 0x0048; // CGameSceneNode*
        constexpr uint32_t m_hParent                                        = 0x0078; // CGameSceneNodeHandle
        constexpr uint32_t m_vecOrigin                                      = 0x0088; // CNetworkOriginCellCoordQuantizedVector
        constexpr uint32_t m_angRotation                                    = 0x00C0; // QAngle
        constexpr uint32_t m_flScale                                        = 0x00CC; // float32
        constexpr uint32_t m_vecAbsOrigin                                   = 0x00D0; // VectorWS
        constexpr uint32_t m_angAbsRotation                                 = 0x00DC; // QAngle
        constexpr uint32_t m_flAbsScale                                     = 0x00E8; // float32
        constexpr uint32_t m_vecWrappedLocalOrigin                          = 0x00EC; // Vector
        constexpr uint32_t m_angWrappedLocalRotation                        = 0x00F8; // QAngle
        constexpr uint32_t m_flWrappedScale                                 = 0x0104; // float32
        constexpr uint32_t m_nParentAttachmentOrBone                        = 0x0108; // int16
        constexpr uint32_t m_bDebugAbsOriginChanges                         = 0x010A; // bool
        constexpr uint32_t m_bDormant                                       = 0x010B; // bool
        constexpr uint32_t m_bForceParentToBeNetworked                      = 0x010C; // bool
        constexpr uint32_t m_nHierarchicalDepth                             = 0x010F; // uint8
        constexpr uint32_t m_nHierarchyType                                 = 0x0110; // uint8
        constexpr uint32_t m_nDoNotSetAnimTimeInInvalidatePhysicsCount      = 0x0111; // uint8
        constexpr uint32_t m_name                                           = 0x0114; // CUtlStringToken
        constexpr uint32_t m_hierarchyAttachName                            = 0x0128; // CUtlStringToken
        constexpr uint32_t m_flZOffset                                      = 0x012C; // float32
        constexpr uint32_t m_flClientLocalScale                             = 0x0130; // float32
        constexpr uint32_t m_vRenderOrigin                                  = 0x0134; // Vector
    }

    // size 0x7FF9
    namespace CSkeletonInstance {
        constexpr uint32_t m_bDirtyMotionType                               = 0x0000; // bitfield:1
        constexpr uint32_t m_bIsGeneratingLatchedParentSpaceState           = 0x0000; // bitfield:1
        constexpr uint32_t m_modelState                                     = 0x0160; // CModelState
        constexpr uint32_t m_bIsAnimationEnabled                            = 0x0430; // bool
        constexpr uint32_t m_bUseParentRenderBounds                         = 0x0431; // bool
        constexpr uint32_t m_bDisableSolidCollisionsForHierarchy            = 0x0432; // bool
        constexpr uint32_t m_materialGroup                                  = 0x0434; // CUtlStringToken
        constexpr uint32_t m_nHitboxSet                                     = 0x0438; // uint8
    }

    // size 0x7FF9
    namespace CEntityIdentity {
        constexpr uint32_t m_nameStringableIndex                            = 0x0014; // int32
        constexpr uint32_t m_name                                           = 0x0018; // CUtlSymbolLarge
        constexpr uint32_t m_designerName                                   = 0x0020; // CUtlSymbolLarge
        constexpr uint32_t m_flags                                          = 0x0030; // uint32
        constexpr uint32_t m_worldGroupId                                   = 0x0038; // WorldGroupId_t
        constexpr uint32_t m_fDataObjectTypes                               = 0x003C; // uint32
        constexpr uint32_t m_PathIndex                                      = 0x0040; // ChangeAccessorFieldPathIndex_t
        constexpr uint32_t m_pAttributes                                    = 0x0048; // CEntityAttributeTable*
        constexpr uint32_t m_pPrev                                          = 0x0050; // CEntityIdentity*
        constexpr uint32_t m_pNext                                          = 0x0058; // CEntityIdentity*
        constexpr uint32_t m_pPrevByClass                                   = 0x0060; // CEntityIdentity*
        constexpr uint32_t m_pNextByClass                                   = 0x0068; // CEntityIdentity*
    }

    // size 0x7FF9
    namespace CEntityInstance {
        constexpr uint32_t m_iszPrivateVScripts                             = 0x0008; // CUtlSymbolLarge
        constexpr uint32_t m_pEntity                                        = 0x0010; // CEntityIdentity*
        constexpr uint32_t m_CScriptComponent                               = 0x0030; // CScriptComponent*
    }

    // size 0x7FF9
    namespace CBasePlayerController {
        constexpr uint32_t m_CommandContext                                 = 0x0600; // C_CommandContext
        constexpr uint32_t m_nInButtonsWhichAreToggles                      = 0x06A0; // uint64
        constexpr uint32_t m_nTickBase                                      = 0x06A8; // uint32
        constexpr uint32_t m_hPawn                                          = 0x06AC; // CHandle< C_BasePlayerPawn >
        constexpr uint32_t m_bKnownTeamMismatch                             = 0x06B0; // bool
        constexpr uint32_t m_hPredictedPawn                                 = 0x06B4; // CHandle< C_BasePlayerPawn >
        constexpr uint32_t m_nSplitScreenSlot                               = 0x06B8; // CSplitScreenSlot
        constexpr uint32_t m_hSplitOwner                                    = 0x06BC; // CHandle< CBasePlayerController >
        constexpr uint32_t m_hSplitScreenPlayers                            = 0x06C0; // CUtlVector< CHandle< CBasePlayerController > >
        constexpr uint32_t m_bIsHLTV                                        = 0x06D8; // bool
        constexpr uint32_t m_iConnected                                     = 0x06DC; // PlayerConnectedState
        constexpr uint32_t m_iszPlayerName                                  = 0x06E0; // char[128]
        constexpr uint32_t m_steamID                                        = 0x0768; // uint64
        constexpr uint32_t m_bIsLocalPlayerController                       = 0x0770; // bool
        constexpr uint32_t m_bNoClipEnabled                                 = 0x0771; // bool
        constexpr uint32_t m_iDesiredFOV                                    = 0x0774; // uint32
    }

    // size 0x7FF9
    namespace C_BasePlayerPawn {
        constexpr uint32_t m_pWeaponServices                                = 0x0C30; // CPlayer_WeaponServices*
        constexpr uint32_t m_pItemServices                                  = 0x0C38; // CPlayer_ItemServices*
        constexpr uint32_t m_pAutoaimServices                               = 0x0C40; // CPlayer_AutoaimServices*
        constexpr uint32_t m_pObserverServices                              = 0x0C48; // CPlayer_ObserverServices*
        constexpr uint32_t m_pWaterServices                                 = 0x0C50; // CPlayer_WaterServices*
        constexpr uint32_t m_pUseServices                                   = 0x0C58; // CPlayer_UseServices*
        constexpr uint32_t m_pFlashlightServices                            = 0x0C60; // CPlayer_FlashlightServices*
        constexpr uint32_t m_pCameraServices                                = 0x0C68; // CPlayer_CameraServices*
        constexpr uint32_t m_pMovementServices                              = 0x0C70; // CPlayer_MovementServices*
        constexpr uint32_t v_angle                                          = 0x0C80; // QAngle
        constexpr uint32_t v_anglePrevious                                  = 0x0C8C; // QAngle
        constexpr uint32_t m_iHideHUD                                       = 0x0C98; // uint32
        constexpr uint32_t m_skybox3d                                       = 0x0CA0; // sky3dparams_t
        constexpr uint32_t m_flDeathTime                                    = 0x0D30; // GameTime_t
        constexpr uint32_t m_vecPredictionError                             = 0x0D34; // Vector
        constexpr uint32_t m_flPredictionErrorTime                          = 0x0D40; // GameTime_t
        constexpr uint32_t m_vecLastCameraSetupLocalOrigin                  = 0x0D60; // Vector
        constexpr uint32_t m_flLastCameraSetupTime                          = 0x0D6C; // GameTime_t
        constexpr uint32_t m_flFOVSensitivityAdjust                         = 0x0D70; // float32
        constexpr uint32_t m_flMouseSensitivity                             = 0x0D74; // float32
        constexpr uint32_t m_vOldOrigin                                     = 0x0D78; // Vector
        constexpr uint32_t m_flOldSimulationTime                            = 0x0D84; // float32
        constexpr uint32_t m_nLastExecutedCommandNumber                     = 0x0D88; // int32
        constexpr uint32_t m_nLastExecutedCommandTick                       = 0x0D8C; // int32
        constexpr uint32_t m_hController                                    = 0x0D90; // CHandle< CBasePlayerController >
        constexpr uint32_t m_hDefaultController                             = 0x0D94; // CHandle< CBasePlayerController >
        constexpr uint32_t m_bIsSwappingToPredictableController             = 0x0D98; // bool
    }

    // size 0x7FF9
    namespace C_DOTAPlayerController {
        constexpr uint32_t m_iMinimapMove                                   = 0x08A0; // int32
        constexpr uint32_t m_pClickBehaviorKeys                             = 0x08A8; // KeyValues*
        constexpr uint32_t m_flCenterTime                                   = 0x08B0; // GameTime_t
        constexpr uint32_t m_iConfirmationIndex                             = 0x08B4; // int32
        constexpr uint32_t m_bCenterOnHero                                  = 0x08B8; // bool
        constexpr uint32_t m_bHeroAssigned                                  = 0x08B9; // bool
        constexpr uint32_t m_nKeyBindHeroID                                 = 0x08BC; // int32
        constexpr uint32_t m_bUsingCameraMan                                = 0x08C0; // bool
        constexpr uint32_t m_bUsingAssistedCameraOperator                   = 0x08C1; // bool
        constexpr uint32_t m_nPlayerAssistFlags                             = 0x08C4; // int32
        constexpr uint32_t m_vLatestEvent                                   = 0x08C8; // Vector
        constexpr uint32_t m_hFreeDrawAbility                               = 0x08F8; // CHandle< C_DOTABaseAbility >
        constexpr uint32_t m_vLastFreeDrawPosition                          = 0x08FC; // Vector
        constexpr uint32_t m_nPlayerID                                      = 0x0908; // PlayerID_t
        constexpr uint32_t m_hAssignedHero                                  = 0x090C; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hLastAssignedHero                              = 0x0910; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hKillCamUnit                                   = 0x0914; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hPreviousKillCamUnit                           = 0x0918; // CHandle< C_BaseEntity >
        constexpr uint32_t m_flKillCamUnitReceivedTime                      = 0x091C; // float32
        constexpr uint32_t m_nRareLineClickCount                            = 0x0928; // int32
        constexpr uint32_t m_nRareLinesPlayed                               = 0x092C; // int32
        constexpr uint32_t m_nRareLineGroup                                 = 0x0930; // int32
        constexpr uint32_t m_flLastRareLinePlayTime                         = 0x0934; // float32
        constexpr uint32_t m_flUnitOrdersSendTime                           = 0x0938; // float32
        constexpr uint32_t m_flLastUnitOrdersSendTime                       = 0x093C; // float32
        constexpr uint32_t m_flLastUnitOrdersTotalLatency                   = 0x0940; // float32
        constexpr uint32_t m_flLastPingTime                                 = 0x0944; // float32
        constexpr uint32_t m_flPingAllowance                                = 0x0948; // float32
        constexpr uint32_t m_bTeleportRequiresHalt                          = 0x094C; // bool
        constexpr uint32_t m_bChannelRequiresHalt                           = 0x094D; // bool
        constexpr uint32_t m_bInteractionChannelsRequireHalt                = 0x094E; // bool
        constexpr uint32_t m_bAutoPurchaseItems                             = 0x094F; // bool
        constexpr uint32_t m_bDisableHUDErrorMessages                       = 0x0950; // bool
        constexpr uint32_t m_flMouseDragStartX                              = 0x0954; // float32
        constexpr uint32_t m_flMouseDragStartY                              = 0x0958; // float32
        constexpr uint32_t m_nWeatherType                                   = 0x095C; // int32
        constexpr uint32_t m_bDynamicWeatherSystemActive                    = 0x0960; // bool
        constexpr uint32_t m_bDynamicSoundHandled                           = 0x0961; // bool
        constexpr uint32_t m_flDynamicWeatherNextSwitchTime                 = 0x0964; // GameTime_t
        constexpr uint32_t m_flDynamicWeatherScaleFinishedTime              = 0x0968; // GameTime_t
        constexpr uint32_t m_flDynamicWeatherIntensity                      = 0x096C; // float32
        constexpr uint32_t m_nXPRangeFXIndex                                = 0x0970; // ParticleIndex_t
        constexpr uint32_t m_nVisionRangeFXIndex                            = 0x0974; // ParticleIndex_t
        constexpr uint32_t m_hRangeHintAbility                              = 0x097C; // CHandle< C_DOTABaseAbility >
        constexpr uint32_t m_nRangeHintFXIndex                              = 0x0980; // ParticleIndex_t
        constexpr uint32_t m_flRangeHintFXLastRadius                        = 0x0984; // float32
        constexpr uint32_t m_nSelectedControlGroup                          = 0x0988; // int32
        constexpr uint32_t m_nCachedCoachedTeam                             = 0x098C; // int32
        constexpr uint32_t m_hActiveAbility                                 = 0x0990; // CHandle< C_DOTABaseAbility >
        constexpr uint32_t m_unitorders                                     = 0x0998; // CUtlVector< CUnitOrders >
        constexpr uint32_t m_nNextOutgoingOrderSequenceNumber               = 0x09B0; // int32
        constexpr uint32_t m_nServerOrderSequenceNumber                     = 0x09B4; // int32
        constexpr uint32_t m_nMaxSentOutgoingOrderSequenceNumber            = 0x09B8; // int32
        constexpr uint32_t m_nSelectedUnits                                 = 0x09C0; // CUtlVector< CEntityIndex >
        constexpr uint32_t m_nWaypoints                                     = 0x09D8; // CUtlVector< ParticleIndex_t >
        constexpr uint32_t m_iActions                                       = 0x09F0; // int32
        constexpr uint32_t m_hQueryUnit                                     = 0x09F4; // CHandle< C_DOTA_BaseNPC >
        constexpr uint32_t m_bInQuery                                       = 0x09F8; // bool
        constexpr uint32_t m_bSelectionChangedInDataUpdate                  = 0x09F9; // bool
        constexpr uint32_t m_flQueryInhibitingActionTime                    = 0x0A60; // GameTime_t
        constexpr uint32_t m_flQueryInhibitDuration                         = 0x0A64; // float32
        constexpr uint32_t m_RingedEntities                                 = 0x0A68; // CUtlVector< CHandle< C_BaseEntity > >
        constexpr uint32_t m_ActiveRingOwners                               = 0x0A80; // CUtlVector< CHandle< C_BaseEntity > >
        constexpr uint32_t m_bOverridingQuery                               = 0x0A98; // bool
        constexpr uint32_t m_flLastAutoRepeatTime                           = 0x0AA0; // float32
        constexpr uint32_t m_bNextDoubleclickIsOnlyAClick                   = 0x0AA4; // bool
        constexpr uint32_t m_flConsumeDoubleclickTime                       = 0x0AA8; // float32
        constexpr uint32_t m_LightInfoWeatherEffect                         = 0x0AB0; // CUtlString
        constexpr uint32_t m_bPreviousWasLightInfoWeather                   = 0x0AB8; // bool
        constexpr uint32_t m_MapDefaultWeatherEffect                        = 0x0AC0; // CUtlString
        constexpr uint32_t m_bMapUsesDynamicWeather                         = 0x0AC8; // bool
        constexpr uint32_t m_nCastRangeEffectCreationRadius                 = 0x0AF0; // int32
        constexpr uint32_t m_vecSuggestedWardLocationEffects                = 0x0B10; // CUtlVector< ParticleIndex_t >
        constexpr uint32_t m_hSmartCastNPC                                  = 0x0B28; // CHandle< C_DOTA_BaseNPC >
        constexpr uint32_t m_nTeamSprayParticleIndex                        = 0x0B2C; // ParticleIndex_t
        constexpr uint32_t m_nScanCastIndicatorParticleIndex                = 0x0B30; // ParticleIndex_t
        constexpr uint32_t m_bIsNextCastOrderFromMouseClick                 = 0x0B34; // bool
        constexpr uint32_t m_iCursor                                        = 0x0B88; // int32[2]
        constexpr uint32_t m_iSpectatorClickBehavior                        = 0x0B90; // int32
        constexpr uint32_t m_flAspectRatio                                  = 0x0B94; // float32
        constexpr uint32_t m_hSpectatorQueryUnit                            = 0x0B98; // CHandle< C_BaseEntity >
        constexpr uint32_t m_iStatsPanel                                    = 0x0B9C; // int32
        constexpr uint32_t m_iShopPanel                                     = 0x0BA0; // int32
        constexpr uint32_t m_iShopViewMode                                  = 0x0BA4; // ShopItemViewMode_t
        constexpr uint32_t m_iStatsDropdownCategory                         = 0x0BA8; // int32
        constexpr uint32_t m_iStatsDropdownSort                             = 0x0BAC; // int32
        constexpr uint32_t m_szShopString                                   = 0x0BB0; // char[64]
        constexpr uint32_t m_vecClientQuickBuyState                         = 0x0BF0; // C_UtlVectorEmbeddedNetworkVar< ClientQuickBuyItemState >
        constexpr uint32_t m_bInShowCaseMode                                = 0x0C58; // bool
        constexpr uint32_t m_flCameraZoomAmount                             = 0x0C5C; // float32
        constexpr uint32_t m_iHighPriorityScore                             = 0x0C60; // int32
        constexpr uint32_t m_flUnfilteredFrameTime                          = 0x0C64; // float32
        constexpr uint32_t m_NeutralCampAlarms                              = 0x0C68; // CUtlVector< NeutralCampStackPullAlarm_t >
        constexpr uint32_t m_iPrevCursor                                    = 0x0C80; // int32[2]
        constexpr uint32_t m_iPositionHistoryTail                           = 0x0D28; // int32
        constexpr uint32_t m_iMusicStatus                                   = 0x0D2C; // int32
        constexpr uint32_t m_iPreviousMusicStatus                           = 0x0D30; // int32
        constexpr uint32_t m_bRequestedInventory                            = 0x0D34; // bool
        constexpr uint32_t m_flMusicOperatorVals                            = 0x0D38; // float32[3]
        constexpr uint32_t m_iMusicOperatorVals                             = 0x0D44; // int32[4]
        constexpr uint32_t m_ControlGroups                                  = 0x0D58; // CUtlVector< sControlGroupElem >[10]
        constexpr uint32_t m_pkvControlGroupKV                              = 0x0E48; // KeyValues*
        constexpr uint32_t m_flAltHeldStartTime                             = 0x0EA8; // float32
    }

    // size 0x7FF9
    namespace C_DOTA_BaseNPC {
        constexpr uint32_t m_bIsPhantom                                     = 0x0C60; // bool
        constexpr uint32_t m_iUnitType                                      = 0x0C64; // uint32
        constexpr uint32_t m_bSelectionRingVisible                          = 0x0C78; // bool
        constexpr uint32_t m_iCurrentLevel                                  = 0x0C7C; // int32
        constexpr uint32_t m_bIsAncient                                     = 0x0C80; // bool
        constexpr uint32_t m_bIsBossCreature                                = 0x0C81; // bool
        constexpr uint32_t m_bStolenScepter                                 = 0x0C82; // bool
        constexpr uint32_t m_bIsNeutralUnitType                             = 0x0C83; // bool
        constexpr uint32_t m_bSelectOnSpawn                                 = 0x0C84; // bool
        constexpr uint32_t m_bCachedReplicatedMorphlingIllusion             = 0x0C85; // bool
        constexpr uint32_t m_bIgnoreAddSummonedToSelection                  = 0x0C86; // bool
        constexpr uint32_t m_bConsideredHero                                = 0x0C87; // bool
        constexpr uint32_t m_bUsesConstantGesture                           = 0x0C88; // bool
        constexpr uint32_t m_bUseHeroAbilityNumbers                         = 0x0C89; // bool
        constexpr uint32_t m_bHasSharedAbilities                            = 0x0C8A; // bool
        constexpr uint32_t m_bIsSummoned                                    = 0x0C8B; // bool
        constexpr uint32_t m_bCanBeDominated                                = 0x0C8C; // bool
        constexpr uint32_t m_bHasUpgradeableAbilities                       = 0x0C8D; // bool
        constexpr uint32_t m_flHealthThinkRegen                             = 0x0C90; // float32
        constexpr uint32_t m_iIsControllableByPlayer64                      = 0x0C98; // uint64
        constexpr uint32_t m_nHealthBarOffsetOverride                       = 0x0CA0; // int32
        constexpr uint32_t m_bCanRespawn                                    = 0x0CA4; // bool
        constexpr uint32_t m_iAttackRange                                   = 0x0CA8; // int32
        constexpr uint32_t m_bIsClone                                       = 0x0CAC; // bool
        constexpr uint32_t m_colorGemColor                                  = 0x0CAD; // Color
        constexpr uint32_t m_bHasColorGem                                   = 0x0CB1; // bool
        constexpr uint32_t m_nFXDeniableIndex                               = 0x0CB4; // ParticleIndex_t
        constexpr uint32_t m_nCustomHealthbarStyle                          = 0x0CB8; // int32
        constexpr uint32_t m_iMoveSpeed                                     = 0x0CBC; // int32
        constexpr uint32_t m_iBaseAttackSpeed                               = 0x0CC0; // int32
        constexpr uint32_t m_flBaseAttackTime                               = 0x0CC4; // float32
        constexpr uint32_t m_iUnitNameIndex                                 = 0x0CC8; // int32
        constexpr uint32_t m_iHealthBarOffset                               = 0x0CCC; // int32
        constexpr uint32_t m_iHealthBarHighlightColor                       = 0x0CD0; // Color
        constexpr uint32_t m_flMana                                         = 0x0CD4; // float32
        constexpr uint32_t m_flMaxMana                                      = 0x0CD8; // float32
        constexpr uint32_t m_flManaThinkRegen                               = 0x0CDC; // float32
        constexpr uint32_t m_iBKBChargesUsed                                = 0x0CE0; // int32
        constexpr uint32_t m_iAeonChargesUsed                               = 0x0CE4; // int32
        constexpr uint32_t m_iRefresherChargesUsed                          = 0x0CE8; // int32
        constexpr uint32_t m_flRefresherUseTime                             = 0x0CEC; // GameTime_t
        constexpr uint32_t m_flRefresherLastCooldown                        = 0x0CF0; // float32
        constexpr uint32_t m_flLastDealtDamageTime                          = 0x0CF4; // GameTime_t
        constexpr uint32_t m_iBotDebugData                                  = 0x0CF8; // int32
        constexpr uint32_t m_bIsIllusion                                    = 0x0CFC; // bool
        constexpr uint32_t m_bHasClientSeenIllusionModifier                 = 0x0CFD; // bool
        constexpr uint32_t m_vecAbilities                                   = 0x0D00; // C_NetworkUtlVectorBase< CHandle< C_BaseEntity > >
        constexpr uint32_t m_vecAbilitiesClientPrediction                   = 0x0D18; // CUtlVector< CHandle< C_BaseEntity > >
        constexpr uint32_t m_nLocalAbilityBarSequenceNumber                 = 0x0D30; // int32
        constexpr uint32_t m_flInvisibilityLevel                            = 0x0D34; // float32
        constexpr uint32_t m_flHullRadius                                   = 0x0D38; // float32
        constexpr uint32_t m_flCollisionPadding                             = 0x0D3C; // float32
        constexpr uint32_t m_flRingRadius                                   = 0x0D40; // float32
        constexpr uint32_t m_flProjectileCollisionSize                      = 0x0D44; // float32
        constexpr uint32_t m_iszUnitName                                    = 0x0D48; // CUtlSymbolLarge
        constexpr uint32_t m_iszUnitNameIconOverride                        = 0x0D50; // CUtlSymbolLarge
        constexpr uint32_t m_iszParticleFolder                              = 0x0D58; // CUtlSymbolLarge
        constexpr uint32_t m_iszSoundSet                                    = 0x0D60; // CUtlSymbolLarge
        constexpr uint32_t m_iszSelectionGroup                              = 0x0D68; // CUtlSymbolLarge
        constexpr uint32_t m_iszVoiceFile                                   = 0x0D70; // CUtlSymbolLarge
        constexpr uint32_t m_iszGameSoundsFile                              = 0x0D78; // CUtlSymbolLarge
        constexpr uint32_t m_iszVoiceBackgroundSound                        = 0x0D80; // CUtlSymbolLarge
        constexpr uint32_t m_iszIdleSoundLoop                               = 0x0D88; // CUtlSymbolLarge
        constexpr uint32_t m_szUnitLabel                                    = 0x0D90; // CUtlString
        constexpr uint32_t m_szScaleset                                     = 0x0D98; // CUtlString
        constexpr uint32_t m_nUnitLabelIndex                                = 0x0DA0; // uint8
        constexpr uint32_t m_strAnimationModifier                           = 0x0DA8; // CUtlString
        constexpr uint32_t m_TerrainSpecificFootstepEffect                  = 0x0DB0; // CUtlString
        constexpr uint32_t m_bUseCustomTerrainWeatherEffect                 = 0x0DB8; // bool
        constexpr uint32_t m_bHasClientSoundReplacement                     = 0x0DB9; // bool
        constexpr uint32_t m_bHasClientReplacementParticle                  = 0x0DBA; // bool
        constexpr uint32_t m_bResourcesLoaded                               = 0x0DD0; // bool
        constexpr uint32_t m_flTauntCooldown                                = 0x0DD4; // GameTime_t
        constexpr uint32_t m_flTauntCooldown2                               = 0x0DD8; // GameTime_t
        constexpr uint32_t m_iCurShop                                       = 0x0DDC; // DOTA_SHOP_TYPE
        constexpr uint32_t m_szCurShopEntName                               = 0x0DE0; // CUtlSymbolLarge
        constexpr uint32_t m_iDayTimeVisionRange                            = 0x0DE8; // int32
        constexpr uint32_t m_iNightTimeVisionRange                          = 0x0DEC; // int32
        constexpr uint32_t m_iDamageMin                                     = 0x0DF0; // int32
        constexpr uint32_t m_iDamageMax                                     = 0x0DF4; // int32
        constexpr uint32_t m_iDamageBonus                                   = 0x0DF8; // int32
        constexpr uint32_t m_iBaseDamageMin                                 = 0x0DFC; // int32
        constexpr uint32_t m_iBaseDamageMax                                 = 0x0E00; // int32
        constexpr uint32_t m_ModifierManager                                = 0x0E08; // CDOTA_ModifierManager
        constexpr uint32_t m_Inventory                                      = 0x1168; // C_DOTA_UnitInventory
        constexpr uint32_t m_nUnitState64                                   = 0x1260; // uint64
        constexpr uint32_t m_nUnitDebuffState                               = 0x1270; // uint64
        constexpr uint32_t m_bHasInventory                                  = 0x1278; // bool
        constexpr uint32_t m_iAcquisitionRange                              = 0x127C; // int32
        constexpr uint32_t m_FoWViewID                                      = 0x1280; // int32
        constexpr uint32_t m_iTeamViewerID                                  = 0x1284; // int32
        constexpr uint32_t m_iPrevHealthPct                                 = 0x1288; // int32
        constexpr uint32_t m_iPrevLifeState                                 = 0x128C; // int32
        constexpr uint32_t m_iPrevTeam                                      = 0x1290; // int32
        constexpr uint32_t m_bLastShardState                                = 0x1294; // bool
        constexpr uint32_t m_bLastScepterState                              = 0x1295; // bool
        constexpr uint32_t m_bPrevProvidesVision                            = 0x1296; // bool
        constexpr uint32_t m_nPrevControllableMask                          = 0x1298; // uint64
        constexpr uint32_t m_TagTime                                        = 0x12A8; // CountdownTimer
        constexpr uint32_t m_ClickedTime                                    = 0x12C0; // CountdownTimer
        constexpr uint32_t m_flIdleRunPoseStartTime                         = 0x12D8; // GameTime_t[2]
        constexpr uint32_t m_flIdleRunPoseDuration                          = 0x12E0; // float32[2]
        constexpr uint32_t m_bAnimationTransitionActive                     = 0x12E8; // bool
        constexpr uint32_t m_nAnimationTransitionPoseParameters             = 0x12EC; // int32[2]
        constexpr uint32_t m_nAnimationTransitionInjuredPoseParameters      = 0x12F4; // int32[2]
        constexpr uint32_t m_nAnimationTransitionAggressivePoseParameters   = 0x12FC; // int32[2]
        constexpr uint32_t m_flTimeSinceLastAbilityNag                      = 0x1350; // GameTime_t
        constexpr uint32_t m_iAttackCapabilities                            = 0x1354; // int32
        constexpr uint32_t m_iSpecialAbility                                = 0x1358; // int32
        constexpr uint32_t m_iMoveCapabilities                              = 0x135C; // int32
        constexpr uint32_t m_nPlayerOwnerID                                 = 0x1360; // PlayerID_t
        constexpr uint32_t m_flLastDamageTime                               = 0x1364; // GameTime_t
        constexpr uint32_t m_flLastAttackTime                               = 0x1368; // GameTime_t
        constexpr uint32_t m_iszMinimapIcon                                 = 0x1370; // CUtlSymbolLarge
        constexpr uint32_t m_flMinimapIconSize                              = 0x1380; // float32
        constexpr uint32_t m_bMinimapDisableTint                            = 0x1384; // bool
        constexpr uint32_t m_bMinimapDisableRotation                        = 0x1385; // bool
        constexpr uint32_t m_colorHeroGlow                                  = 0x1386; // Color
        constexpr uint32_t m_iNearShopMask                                  = 0x138C; // int32
        constexpr uint32_t m_nPoseParameterTurn                             = 0x1390; // int32
        constexpr uint32_t m_nPoseParameterRun                              = 0x1394; // int32
        constexpr uint32_t m_flLean                                         = 0x1398; // float32
        constexpr uint32_t m_flRun                                          = 0x139C; // float32
        constexpr uint32_t m_anglediff                                      = 0x13A0; // int32
        constexpr uint32_t m_bInfoKeyActive                                 = 0x13A4; // bool
        constexpr uint32_t m_bNewUpdateAssetModifiersNetworked              = 0x13A5; // bool
        constexpr uint32_t m_nAssetModifiersLastUpdatedTick                 = 0x13A8; // GameTick_t
        constexpr uint32_t m_bSuppressGlow                                  = 0x13AC; // bool
        constexpr uint32_t m_bWasSinking                                    = 0x13AD; // bool
        constexpr uint32_t m_flRangeDisplayDist                             = 0x13B0; // float32
        constexpr uint32_t m_szDefaultIdle                                  = 0x1598; // CUtlSymbolLarge
        constexpr uint32_t m_szDefaultRareIdle                              = 0x15A0; // CUtlSymbolLarge
        constexpr uint32_t m_damagetimer                                    = 0x15A8; // CountdownTimer
        constexpr uint32_t m_vRenderOrigin                                  = 0x15C0; // Vector
        constexpr uint32_t m_fZDelta                                        = 0x15CC; // float32
        constexpr uint32_t m_flDeathTime                                    = 0x15D0; // GameTime_t
        constexpr uint32_t m_bBaseStatsChanged                              = 0x15D4; // bool
        constexpr uint32_t m_bNeedsSoundEmitterRefresh                      = 0x15D5; // bool
        constexpr uint32_t m_flPhysicalArmorValue                           = 0x15D8; // float32
        constexpr uint32_t m_flMagicalResistanceValue                       = 0x15DC; // float32
        constexpr uint32_t m_nPrevSequenceParity                            = 0x15E0; // int32
        constexpr uint32_t m_flPrevInvisLevel                               = 0x1688; // float32
        constexpr uint32_t m_nOriginalModelIndex                            = 0x1690; // CStrongHandle< InfoForResourceTypeCModel >
        constexpr uint32_t m_nClientOriginalModelIndex                      = 0x1698; // CStrongHandle< InfoForResourceTypeCModel >
        constexpr uint32_t m_nClientReplacementModelIndex                   = 0x16A0; // CStrongHandle< InfoForResourceTypeCModel >
        constexpr uint32_t m_bClientReplacementModelNeedsRebuild            = 0x16A8; // bool
        constexpr uint32_t m_nClientReplacementModelReloadCount             = 0x16AC; // int32
        constexpr uint32_t m_nUnitModelVariant                              = 0x16B0; // int8
        constexpr uint32_t m_nUnitModelVariantCount                         = 0x16B1; // int8
        constexpr uint32_t m_iPrevSequence                                  = 0x16B4; // int32
        constexpr uint32_t m_pLastWeatherEffectName                         = 0x16B8; // char*
        constexpr uint32_t m_VoiceBackgroundSoundTimer                      = 0x16C8; // CountdownTimer
        constexpr uint32_t m_bIsWaitingToSpawn                              = 0x16E0; // bool
        constexpr uint32_t m_nTotalDamageTaken                              = 0x16E8; // int64
        constexpr uint32_t m_flManaRegen                                    = 0x16F0; // float32
        constexpr uint32_t m_flHealthRegen                                  = 0x16F4; // float32
        constexpr uint32_t m_bIsMoving                                      = 0x16F8; // bool
        constexpr uint32_t m_fRevealRadius                                  = 0x16FC; // float32
        constexpr uint32_t m_bCanUseWards                                   = 0x1700; // bool
        constexpr uint32_t m_bCanUseAllItems                                = 0x1701; // bool
        constexpr uint32_t m_iXPBounty                                      = 0x1704; // int32
        constexpr uint32_t m_iXPBountyExtra                                 = 0x1708; // int32
        constexpr uint32_t m_iGoldBountyMin                                 = 0x170C; // int32
        constexpr uint32_t m_iGoldBountyMax                                 = 0x1710; // int32
        constexpr uint32_t m_hOwnerNPC                                      = 0x1714; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hGoalEntity                                    = 0x1718; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hNeutralSpawner                                = 0x171C; // CHandle< C_DOTA_NeutralSpawner >
        constexpr uint32_t m_hClientOverrideMaterial                        = 0x1720; // CStrongHandle< InfoForResourceTypeIMaterial2 >
        constexpr uint32_t m_bCombinerMaterialOverrideListChanged           = 0x1728; // bool
        constexpr uint32_t m_nBaseModelMeshCount                            = 0x172C; // int32
        constexpr uint32_t m_combinerMaterialOverrideList                   = 0x1730; // CUtlVector< CStrongHandleCopyable< InfoForResourceTypeIMaterial2 > >
        constexpr uint32_t m_nArcanaLevel                                   = 0x1748; // int8
        constexpr uint32_t m_nDefaultArcanaLevel                            = 0x1749; // int8
        constexpr uint32_t m_defaultColorGemColor                           = 0x174A; // Color
        constexpr uint32_t m_bHasBuiltWearableSpawnList                     = 0x1768; // bool
        constexpr uint32_t m_bHasCostume                                    = 0x1769; // bool
        constexpr uint32_t m_bRecreateParticleSystemsOnModifiersChange      = 0x176A; // bool
        constexpr uint32_t m_bWasRevealedFromFOWAsDead                      = 0x176B; // bool
        constexpr uint32_t m_flAdditionalSinkDelay                          = 0x1784; // float32
        constexpr uint32_t m_NetworkActivity                                = 0x1890; // int32
        constexpr uint32_t m_PrevNetworkActivity                            = 0x1894; // int32
        constexpr uint32_t m_NetworkSequenceIndex                           = 0x1898; // int32
        constexpr uint32_t m_bShouldDoFlyHeightVisual                       = 0x189C; // bool
        constexpr uint32_t m_flStartSequenceCycle                           = 0x18A0; // float32
        constexpr uint32_t m_ActivityModifiers                              = 0x18A8; // CUtlVector< CUtlSymbol >
        constexpr uint32_t m_hBackgroundSceneEnt                            = 0x18C0; // CHandle< C_SceneEntity >
        constexpr uint32_t m_hSpeakingSceneEnt                              = 0x18C4; // CHandle< C_SceneEntity >
        constexpr uint32_t m_hOldWearables                                  = 0x18D8; // CUtlVector< CHandle< C_EconWearable > >
        constexpr uint32_t m_hOldWearableSkins                              = 0x18F0; // CUtlVector< CUtlStringToken >
        constexpr uint32_t m_CustomHealthLabel                              = 0x1908; // char[256]
        constexpr uint32_t m_CustomHealthLabelColor                         = 0x1A08; // Color
        constexpr uint32_t m_nWearableDefIndex                              = 0x1A0C; // item_definition_index_t
        constexpr uint32_t m_gibTintColor                                   = 0x1A11; // Color
        constexpr uint32_t m_bForceMaterialCombine                          = 0x1A15; // bool
        constexpr uint32_t m_bShouldDrawParticlesWhileHidden                = 0x1A16; // bool
        constexpr uint32_t m_bIsClientThinkPending                          = 0x1A17; // bool
        constexpr uint32_t m_bActivityModifiersDirty                        = 0x1A18; // bool
        constexpr uint32_t m_bUnitModelVariantChanged                       = 0x1A19; // bool
        constexpr uint32_t m_bWearablesAreTaunting                          = 0x1A1A; // bool
        constexpr uint32_t m_bWearablesLoadoutOverride                      = 0x1A1B; // bool
        constexpr uint32_t m_bShowCannotBeDisabledIcon                      = 0x1A30; // bool
    }

    // size 0x7FF9
    namespace C_DOTA_BaseNPC_Hero {
        constexpr uint32_t m_bStoredVisibility                              = 0x0000; // bitfield:1
        constexpr uint32_t m_bBuildingCombinedModel                         = 0x0000; // bitfield:1
        constexpr uint32_t m_bRecombineForMaterialsOnly                     = 0x0000; // bitfield:1
        constexpr uint32_t m_bForceBuildCombinedModel                       = 0x0000; // bitfield:1
        constexpr uint32_t m_bUpdateClientsideWearables                     = 0x0000; // bitfield:1
        constexpr uint32_t m_bBuybackDisabled                               = 0x0000; // bitfield:1
        constexpr uint32_t m_bWasFrozen                                     = 0x0000; // bitfield:1
        constexpr uint32_t m_bResetVisibility                               = 0x0000; // bitfield:1
        constexpr uint32_t m_bStoreOldVisibility                            = 0x0000; // bitfield:1
        constexpr uint32_t m_bInReloadEvent                                 = 0x0000; // bitfield:1
        constexpr uint32_t m_bDisableWearables                              = 0x1A58; // bool
        constexpr uint32_t m_iCurrentXP                                     = 0x1A5C; // int32
        constexpr uint32_t m_iAbilityPoints                                 = 0x1A60; // int32
        constexpr uint32_t m_iTotalAbilityPoints                            = 0x1A64; // int32
        constexpr uint32_t m_flRespawnTime                                  = 0x1A68; // GameTime_t
        constexpr uint32_t m_flRespawnTimePenalty                           = 0x1A6C; // float32
        constexpr uint32_t m_flStrength                                     = 0x1A70; // float32
        constexpr uint32_t m_flAgility                                      = 0x1A74; // float32
        constexpr uint32_t m_flIntellect                                    = 0x1A78; // float32
        constexpr uint32_t m_flStrengthTotal                                = 0x1A7C; // float32
        constexpr uint32_t m_flAgilityTotal                                 = 0x1A80; // float32
        constexpr uint32_t m_flIntellectTotal                               = 0x1A84; // float32
        constexpr uint32_t m_hFacetAbilities                                = 0x1A88; // C_NetworkUtlVectorBase< CHandle< C_BaseEntity > >
        constexpr uint32_t m_vecHiddenLoadoutSlots                          = 0x1AA0; // C_NetworkUtlVectorBase< int32 >
        constexpr uint32_t m_iRecentDamage                                  = 0x1AB8; // int32
        constexpr uint32_t m_fPainFactor                                    = 0x1ABC; // float32
        constexpr uint32_t m_fTargetPainFactor                              = 0x1AC0; // float32
        constexpr uint32_t m_bLifeState                                     = 0x1AC4; // bool
        constexpr uint32_t m_bFirstSpawn                                    = 0x1AC5; // bool
        constexpr uint32_t m_nFXStunIndex                                   = 0x1AC8; // ParticleIndex_t
        constexpr uint32_t m_nFXSilenceIndex                                = 0x1ACC; // ParticleIndex_t
        constexpr uint32_t m_nFXDeathIndex                                  = 0x1AD0; // ParticleIndex_t
        constexpr uint32_t m_iPlayerID                                      = 0x1AF8; // PlayerID_t
        constexpr uint32_t m_iHeroFacetKey                                  = 0x1B00; // HeroFacetKey_t
        constexpr uint32_t m_iEconSpecifyingPlayerID                        = 0x1B08; // PlayerID_t
        constexpr uint32_t m_hReplicatingOtherHeroModel                     = 0x1B0C; // CHandle< C_DOTA_BaseNPC_Hero >
        constexpr uint32_t m_bReincarnating                                 = 0x1B10; // bool
        constexpr uint32_t m_bCustomKillEffect                              = 0x1B11; // bool
        constexpr uint32_t m_flSpawnedAt                                    = 0x1B14; // GameTime_t
        constexpr uint32_t m_bScriptDisableRespawns                         = 0x1B18; // bool
        constexpr uint32_t m_iPrimaryAttribute                              = 0x1B1C; // int32
        constexpr uint32_t m_nLastDrawnHealth                               = 0x1B20; // int32
        constexpr uint32_t m_flHurtAmount                                   = 0x1B24; // float32
        constexpr uint32_t m_flLastHurtTime                                 = 0x1B28; // GameTime_t
        constexpr uint32_t m_flHurtDecayRate                                = 0x1B2C; // float32
        constexpr uint32_t m_flHealAmount                                   = 0x1B30; // float32
        constexpr uint32_t m_flLastHealTime                                 = 0x1B34; // GameTime_t
        constexpr uint32_t m_flHealDecayRate                                = 0x1B38; // float32
        constexpr uint32_t m_bIsFirstTimeHeal                               = 0x1B3C; // bool
        constexpr uint32_t m_flLastDispellTime                              = 0x1B40; // GameTime_t
        constexpr uint32_t m_flDispellAnimationAmount                       = 0x1B44; // float32
        constexpr uint32_t m_flDeathAnimationAmount                         = 0x1B48; // float32
        constexpr uint32_t m_flLastDeathTime                                = 0x1B4C; // GameTime_t
        constexpr uint32_t m_flLastTreeShakeTime                            = 0x1B50; // GameTime_t
        constexpr uint32_t m_CenterOnHeroCooldownTimer                      = 0x1B58; // CountdownTimer
        constexpr uint32_t m_CombinedModels                                 = 0x1D78; // CStrongHandle< InfoForResourceTypeCModel >[4]
        constexpr uint32_t m_nCurrentCombinedModelIndex                     = 0x1D98; // int32
        constexpr uint32_t m_nPendingCombinedModelIndex                     = 0x1D9C; // int32
        constexpr uint32_t m_iHeroID                                        = 0x1DA0; // HeroID_t
        constexpr uint32_t m_flCheckLegacyItemsAt                           = 0x1DA4; // float32
        constexpr uint32_t m_bDisplayAdditionalHeroes                       = 0x1DA8; // bool
        constexpr uint32_t m_CombinedParticleModels                         = 0x1DB8; // CStrongHandle< InfoForResourceTypeCModel >[4]
        constexpr uint32_t m_vecAttachedParticleIndeces                     = 0x1DD8; // CUtlVector< ParticleIndex_t >
        constexpr uint32_t m_hPets                                          = 0x1DF0; // CUtlVector< CHandle< C_BaseEntity > >
        constexpr uint32_t m_nKillStreakFX                                  = 0x1E08; // ParticleIndex_t
        constexpr uint32_t m_nKillStreakFXTier                              = 0x1E0C; // int32
    }

    // size 0x7FF9
    namespace C_DOTA_BaseNPC_Creep {
        constexpr uint32_t m_flAim                                          = 0x1A50; // float32
    }

    // size 0x7FF9
    namespace C_DOTA_BaseNPC_Creep_Lane {
        constexpr uint32_t m_nFoWTeam                                       = 0x1A58; // FowCustomTeams_t
    }

    // size 0x7FF9
    namespace C_DOTA_BaseNPC_Creep_Neutral {
        constexpr uint32_t m_sDisplayName                                   = 0x1A58; // CUtlString
    }

    // size 0x7FF9
    namespace C_DOTA_BaseNPC_Tower {
        constexpr uint32_t m_nAltHeldRangeFX                                = 0x1AC0; // ParticleIndex_t
        constexpr uint32_t m_bWasInRange                                    = 0x1AC4; // bool
        constexpr uint32_t m_iRangeFX                                       = 0x1AC8; // ParticleIndex_t
        constexpr uint32_t m_iPulseFX                                       = 0x1ACC; // ParticleIndex_t
        constexpr uint32_t m_unTowerTier                                    = 0x1AD0; // uint8
        constexpr uint32_t m_fTowerAggroDangerAmount                        = 0x1AD4; // float32
        constexpr uint32_t m_flControlledUnitInRangeAmount                  = 0x1AD8; // float32
        constexpr uint32_t m_flControlledUnitTargettedAmount                = 0x1ADC; // float32
        constexpr uint32_t m_iAnticipationFX                                = 0x1AE0; // ParticleIndex_t
        constexpr uint32_t m_szAnticipationFXName                           = 0x1AE8; // CUtlSymbolLarge
        constexpr uint32_t m_hPrevTowerAttackTarget                         = 0x1AF0; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hTowerAttackTarget                             = 0x1AF4; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hTowerHighFiveTarget                           = 0x1AF8; // CHandle< C_BaseEntity >
        constexpr uint32_t m_iPoseParameterAim                              = 0x1AFC; // int32
        constexpr uint32_t m_angDefaultCustomTowerAngle                     = 0x1B00; // QAngle
        constexpr uint32_t m_flLastAimYaw                                   = 0x1B0C; // float32
        constexpr uint32_t m_bClientSideCustomTower                         = 0x1B10; // bool
        constexpr uint32_t m_IdleRareAnimationTime                          = 0x1B18; // CountdownTimer
    }

    // size 0x7FF9
    namespace C_DOTA_BaseNPC_Building {
        constexpr uint32_t m_iDamageLevel                                   = 0x1A50; // int32
        constexpr uint32_t m_nAmbientFXIndex                                = 0x1A54; // ParticleIndex_t
        constexpr uint32_t m_nTPFXIndex                                     = 0x1A58; // ParticleIndex_t
        constexpr uint32_t m_nStatusFXIndex                                 = 0x1A5C; // ParticleIndex_t
        constexpr uint32_t m_nFXIndex                                       = 0x1A60; // CStrongHandle< InfoForResourceTypeIParticleSystemDefinition >
        constexpr uint32_t m_nFXIndexDestruction                            = 0x1A68; // CStrongHandle< InfoForResourceTypeIParticleSystemDefinition >
        constexpr uint32_t m_angInitialAngles                               = 0x1A70; // QAngle
        constexpr uint32_t m_hHeroStatueSequence                            = 0x1A7C; // HSequence
        constexpr uint32_t m_hConstantLayerSequence                         = 0x1A80; // HSequence
        constexpr uint32_t m_fHeroStatueCycle                               = 0x1A84; // float32
        constexpr uint32_t m_iHeroStatueStatusEffectIndex                   = 0x1A88; // int32
        constexpr uint32_t m_bHeroStatue                                    = 0x1A8C; // bool
        constexpr uint32_t m_bBattleCup                                     = 0x1A8D; // bool
        constexpr uint32_t m_HeroStatueInscription                          = 0x1A8E; // char[32]
        constexpr uint32_t m_iHeroStatueOwnerPlayerID                       = 0x1AB0; // PlayerID_t
        constexpr uint32_t m_ParticleTintColor                              = 0x1AB4; // Color
        constexpr uint32_t m_nFoWTeam                                       = 0x1AB8; // FowCustomTeams_t
    }

    // size 0x7FF9
    namespace C_DOTA_BaseNPC_Fort {
        constexpr uint32_t m_unRandomSeed                                   = 0x1B68; // uint32
    }

    // size 0x7FF9
    namespace C_DOTABaseAbility {
        constexpr uint32_t m_bAuxCastState                                  = 0x0600; // bool
        constexpr uint32_t m_iEnemyLevel                                    = 0x0604; // int32
        constexpr uint32_t m_iMaxLevel                                      = 0x0608; // int32
        constexpr uint32_t m_iRequiredLevel                                 = 0x060C; // int32
        constexpr uint32_t m_iLevelsBetweenUpgrades                         = 0x0610; // int32
        constexpr uint32_t m_bCanLearn                                      = 0x0614; // bool
        constexpr uint32_t m_flUpgradeBlend                                 = 0x0618; // float32
        constexpr uint32_t m_bUpgradedDuringQuickcastPreview                = 0x061C; // bool
        constexpr uint32_t m_bConsiderOvershootInGetCastRange               = 0x061D; // bool
        constexpr uint32_t m_bRefCountsModifiers                            = 0x061E; // bool
        constexpr uint32_t m_bHidden                                        = 0x061F; // bool
        constexpr uint32_t m_bOldHidden                                     = 0x0620; // bool
        constexpr uint32_t m_bActivated                                     = 0x0621; // bool
        constexpr uint32_t m_bOldActivated                                  = 0x0622; // bool
        constexpr uint32_t m_nAbilityBarType                                = 0x0624; // AbilityBarType_t
        constexpr uint32_t m_iDirtyButtons                                  = 0x0628; // int32
        constexpr uint32_t m_bPerformDirtyParity                            = 0x062C; // bool
        constexpr uint32_t m_iLevel                                         = 0x0630; // int32
        constexpr uint32_t m_bAbilityLevelDirty                             = 0x0634; // bool
        constexpr uint32_t m_bToggleState                                   = 0x0635; // bool
        constexpr uint32_t m_flAbilityMuteDuration                          = 0x0638; // float32
        constexpr uint32_t m_bInAbilityPhase                                = 0x063C; // bool
        constexpr uint32_t m_fCooldown                                      = 0x0640; // float32
        constexpr uint32_t m_flCooldownLength                               = 0x0644; // float32
        constexpr uint32_t m_iManaCost                                      = 0x0648; // int32
        constexpr uint32_t m_bAutoCastState                                 = 0x064C; // bool
        constexpr uint32_t m_bAltCastState                                  = 0x064D; // bool
        constexpr uint32_t m_bLocalAltCastState                             = 0x064E; // bool
        constexpr uint32_t m_nLocalAltCastChangeSequenceNumber              = 0x0650; // int32
        constexpr uint32_t m_flChannelStartTime                             = 0x0654; // GameTime_t
        constexpr uint32_t m_flCastStartTime                                = 0x0658; // GameTime_t
        constexpr uint32_t m_bInIndefiniteCooldown                          = 0x065C; // bool
        constexpr uint32_t m_bFrozenCooldown                                = 0x065D; // bool
        constexpr uint32_t m_flOverrideCastPoint                            = 0x0660; // float32
        constexpr uint32_t m_bStolen                                        = 0x0664; // bool
        constexpr uint32_t m_bStealable                                     = 0x0665; // bool
        constexpr uint32_t m_bReplicated                                    = 0x0666; // bool
        constexpr uint32_t m_nAbilityCurrentCharges                         = 0x0668; // int32
        constexpr uint32_t m_fAbilityChargeRestoreTimeRemaining             = 0x066C; // float32
        constexpr uint32_t m_bUpgradeRecommended                            = 0x0670; // bool
        constexpr uint32_t m_nMaxLevelOverride                              = 0x0674; // int32
        constexpr uint32_t m_nRequiredLevelOverride                         = 0x0678; // int32
        constexpr uint32_t m_nLevelsBetweenUpgradesOverride                 = 0x067C; // int32
        constexpr uint32_t m_nHeroFacetKey                                  = 0x0680; // HeroFacetKey_t
        constexpr uint32_t m_flTotalExtendedChannelTime                     = 0x0688; // float32
        constexpr uint32_t m_bGrantedByFacet                                = 0x068C; // bool
        constexpr uint32_t m_bReflection                                    = 0x068D; // bool
        constexpr uint32_t m_pReflectionSourceAbility                       = 0x0690; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hHiddenAbilityForDisplay                       = 0x0694; // CHandle< C_BaseEntity >
        constexpr uint32_t m_flLastCastClickTime                            = 0x06A4; // float32
    }

    // size 0x7FF9
    namespace C_DOTA_Item {
        constexpr uint32_t m_CastAnimation                                  = 0x06A8; // int32
        constexpr uint32_t m_bCombinable                                    = 0x06AC; // bool
        constexpr uint32_t m_bPermanent                                     = 0x06AD; // bool
        constexpr uint32_t m_bStackable                                     = 0x06AE; // bool
        constexpr uint32_t m_iStackableMax                                  = 0x06B0; // int32
        constexpr uint32_t m_bRecipe                                        = 0x06B4; // bool
        constexpr uint32_t m_bRecipeConsumesCharges                         = 0x06B5; // bool
        constexpr uint32_t m_iSharability                                   = 0x06B8; // int32
        constexpr uint32_t m_bDroppable                                     = 0x06BC; // bool
        constexpr uint32_t m_bPurchasable                                   = 0x06BD; // bool
        constexpr uint32_t m_bSellable                                      = 0x06BE; // bool
        constexpr uint32_t m_bInitiallySellable                             = 0x06BF; // bool
        constexpr uint32_t m_bForceUnsellable                               = 0x06C0; // bool
        constexpr uint32_t m_bRequiresCharges                               = 0x06C1; // bool
        constexpr uint32_t m_bDisplayCharges                                = 0x06C2; // bool
        constexpr uint32_t m_bHideCharges                                   = 0x06C3; // bool
        constexpr uint32_t m_bKillable                                      = 0x06C4; // bool
        constexpr uint32_t m_bGloballyCombinable                            = 0x06C5; // bool
        constexpr uint32_t m_bDisassemblable                                = 0x06C6; // bool
        constexpr uint32_t m_bNeverDisassemble                              = 0x06C7; // bool
        constexpr uint32_t m_bIsNeutralActiveDrop                           = 0x06C8; // bool
        constexpr uint32_t m_bIsNeutralPassiveDrop                          = 0x06C9; // bool
        constexpr uint32_t m_nNeutralDropTeam                               = 0x06CC; // int32
        constexpr uint32_t m_bAlertable                                     = 0x06D0; // bool
        constexpr uint32_t m_iInitialCharges                                = 0x06D4; // int32
        constexpr uint32_t m_bCastOnPickup                                  = 0x06D8; // bool
        constexpr uint32_t m_bOnlyPlayerHeroPickup                          = 0x06D9; // bool
        constexpr uint32_t m_bCreepHeroPickup                               = 0x06DA; // bool
        constexpr uint32_t m_bCanBeConsumed                                 = 0x06DB; // bool
        constexpr uint32_t m_iValuelessCharges                              = 0x06DC; // int32
        constexpr uint32_t m_iCurrentCharges                                = 0x06E0; // int32
        constexpr uint32_t m_iSecondaryCharges                              = 0x06E4; // int32
        constexpr uint32_t m_iMaxCharges                                    = 0x06E8; // int32
        constexpr uint32_t m_bCombineLocked                                 = 0x06EC; // bool
        constexpr uint32_t m_bMarkForSell                                   = 0x06ED; // bool
        constexpr uint32_t m_flPurchaseTime                                 = 0x06F0; // GameTime_t
        constexpr uint32_t m_flAssembledTime                                = 0x06F4; // GameTime_t
        constexpr uint32_t m_bPurchasedWhileDead                            = 0x06F8; // bool
        constexpr uint32_t m_bCanBeUsedOutOfInventory                       = 0x06F9; // bool
        constexpr uint32_t m_bItemEnabled                                   = 0x06FA; // bool
        constexpr uint32_t m_flEnableTime                                   = 0x06FC; // GameTime_t
        constexpr uint32_t m_flReclaimTime                                  = 0x0700; // GameTime_t
        constexpr uint32_t m_bDisplayOwnership                              = 0x0704; // bool
        constexpr uint32_t m_bShowOnMinimap                                 = 0x0705; // bool
        constexpr uint32_t m_flMinimapIconSize                              = 0x0708; // float32
        constexpr uint32_t m_bIsUpgradeable                                 = 0x070C; // bool
        constexpr uint32_t m_nUpgradeProgress                               = 0x0710; // int32
        constexpr uint32_t m_nUpgradeGoal                                   = 0x0714; // int32
        constexpr uint32_t m_hOldOwnerEntity                                = 0x0718; // CHandle< C_BaseEntity >
        constexpr uint32_t m_iOldCharges                                    = 0x071C; // int32
        constexpr uint32_t m_iPlayerOwnerID                                 = 0x0720; // PlayerID_t
        constexpr uint32_t m_vecPreGameTransferPlayerIDs                    = 0x0728; // C_NetworkUtlVectorBase< uint8 >
    }

    // size 0x7FF9
    namespace C_DOTA_Item_Physical {
        constexpr uint32_t m_hItem                                          = 0x09A8; // CHandle< C_DOTA_Item >
        constexpr uint32_t m_bIsLowPriorityHoverItem                        = 0x09AC; // bool
        constexpr uint32_t m_hOldItem                                       = 0x09B0; // CHandle< C_DOTA_Item >
        constexpr uint32_t m_pszParticleName                                = 0x09B8; // char*
        constexpr uint32_t m_nFXIndex                                       = 0x09C0; // ParticleIndex_t
        constexpr uint32_t m_bShowingTooltip                                = 0x09C4; // bool
        constexpr uint32_t m_bShowingSimpleTooltip                          = 0x09C5; // bool
    }

    // size 0x7FF9
    namespace CDOTA_Buff {
        constexpr uint32_t m_bIsAura                                        = 0x0000; // bitfield:1
        constexpr uint32_t m_bIsAuraActiveOnDeath                           = 0x0000; // bitfield:1
        constexpr uint32_t m_bMarkedForDeletion                             = 0x0000; // bitfield:1
        constexpr uint32_t m_bAuraIsHeal                                    = 0x0000; // bitfield:1
        constexpr uint32_t m_bProvidedByAura                                = 0x0000; // bitfield:1
        constexpr uint32_t m_bCurrentlyInAuraRange                          = 0x0000; // bitfield:1
        constexpr uint32_t m_name                                           = 0x0028; // CUtlSymbolLarge
        constexpr uint32_t m_iszModifierAura                                = 0x0038; // CUtlSymbolLarge
        constexpr uint32_t m_iSerialNumber                                  = 0x0048; // int32
        constexpr uint32_t m_iStringIndex                                   = 0x004C; // int32
        constexpr uint32_t m_iIndex                                         = 0x0050; // int32
        constexpr uint32_t m_flCreationTime                                 = 0x0054; // GameTime_t
        constexpr uint32_t m_iCreationFrame                                 = 0x0058; // int32
        constexpr uint32_t m_flLastAppliedTime                              = 0x005C; // GameTime_t
        constexpr uint32_t m_flDuration                                     = 0x0060; // float32
        constexpr uint32_t m_flDieTime                                      = 0x0064; // GameTime_t
        constexpr uint32_t m_hCaster                                        = 0x0068; // CHandle< CBaseEntity >
        constexpr uint32_t m_hAbility                                       = 0x006C; // CHandle< CBaseEntity >
        constexpr uint32_t m_hParent                                        = 0x0070; // CHandle< CBaseEntity >
        constexpr uint32_t m_hDuplicationSource                             = 0x0074; // CHandle< CBaseEntity >
        constexpr uint32_t m_hAuraOwner                                     = 0x0078; // CHandle< CBaseEntity >
        constexpr uint32_t m_iStackCount                                    = 0x007C; // int32
        constexpr uint32_t m_iAuraSearchTeam                                = 0x0080; // int16
        constexpr uint32_t m_iAuraSearchType                                = 0x0082; // int16
        constexpr uint32_t m_iAuraSearchFlags                               = 0x0084; // int32
        constexpr uint32_t m_flAuraRadius                                   = 0x0088; // float32
        constexpr uint32_t m_iTeam                                          = 0x008C; // int32
        constexpr uint32_t m_iAttributes                                    = 0x0090; // int32
        constexpr uint32_t m_iPaddingToMakeSchemaHappy2                     = 0x0094; // int16
        constexpr uint32_t m_bPurgedDestroy                                 = 0x0097; // bool
        constexpr uint32_t m_flPreviousTick                                 = 0x0098; // GameTime_t
        constexpr uint32_t m_flThinkInterval                                = 0x009C; // float32
        constexpr uint32_t m_flThinkTimeAccumulator                         = 0x00A0; // float32
        constexpr uint32_t m_iParticles                                     = 0x00A8; // CUtlVector< CDOTA_BuffParticle >
        constexpr uint32_t m_hAuraUnits                                     = 0x00C0; // CUtlVector< CHandle< CBaseEntity > >
        constexpr uint32_t m_hScriptScope                                   = 0x1918; // HSCRIPT
    }

    // size 0x7FF9
    namespace CDOTA_Modifier_Lua {
        constexpr uint32_t m_bHasCustomTransmitterData                      = 0x19E8; // bool
    }

    // size 0x7FF9
    namespace CDOTA_ModifierManager {
        constexpr uint32_t m_bCompactBuffListPending                        = 0x0028; // bool
        constexpr uint32_t m_nHasTruesightForTeam                           = 0x0350; // uint16
        constexpr uint32_t m_nHasTruesightForTeamValid                      = 0x0352; // uint16
        constexpr uint32_t m_nProvidesFOWPositionForTeam                    = 0x0354; // uint16
        constexpr uint32_t m_nProvidesFOWPositionForTeamValid               = 0x0356; // uint16
        constexpr uint32_t m_iBuffIndex                                     = 0x0358; // int32
        constexpr uint32_t m_iLockRefCount                                  = 0x035C; // int32
    }

    // size 0x7FF9
    namespace C_DOTA_UnitInventory {
        constexpr uint32_t m_SharedCooldownList                             = 0x0008; // CUtlVector< sSharedCooldownInfo >
        constexpr uint32_t m_hItems                                         = 0x0020; // C_NetworkUtlVectorBase< CHandle< C_BaseEntity > >
        constexpr uint32_t m_bItemQueried                                   = 0x0088; // bool[27]
        constexpr uint32_t m_iParity                                        = 0x00A4; // int32
        constexpr uint32_t m_hInventoryParent                               = 0x00A8; // CHandle< C_BaseEntity >
        constexpr uint32_t m_bIsActive                                      = 0x00AC; // bool
        constexpr uint32_t m_bStashEnabled                                  = 0x00AD; // bool
        constexpr uint32_t m_hTransientCastItem                             = 0x00B0; // CHandle< C_BaseEntity >
        constexpr uint32_t m_bSendChangedMsg                                = 0x00D0; // bool
        constexpr uint32_t m_nAcknowledgedParity                            = 0x00D4; // int32
    }

    // size 0x7FF9
    namespace C_DOTAGamerules {
        constexpr uint32_t m_nRuneCycle                                     = 0x0040; // int32
        constexpr uint32_t m_iMiscHeroPickCounter                           = 0x0044; // int32
        constexpr uint32_t m_hEndGameCinematicEntity                        = 0x0048; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hOverlayHealthBarUnit                          = 0x004C; // CHandle< C_DOTA_BaseNPC >
        constexpr uint32_t m_nOverlayHealthBarType                          = 0x0050; // int32
        constexpr uint32_t m_bIsInCinematicMode                             = 0x0054; // bool
        constexpr uint32_t m_bIsInClientSideCinematicMode                   = 0x0055; // bool
        constexpr uint32_t m_bFreeCourierMode                               = 0x0056; // bool
        constexpr uint32_t m_nStartingGold                                  = 0x0058; // int32
        constexpr uint32_t m_nGoldPerTick                                   = 0x005C; // int32
        constexpr uint32_t m_flGoldTickTime                                 = 0x0060; // float32
        constexpr uint32_t m_bItemWhiteListChanged                          = 0x0064; // bool
        constexpr uint32_t m_bEnableSuggestAbilities                        = 0x0065; // bool
        constexpr uint32_t m_bEnableSuggestItems                            = 0x0066; // bool
        constexpr uint32_t m_unFanfareGoodGuys                              = 0x0068; // uint32
        constexpr uint32_t m_unFanfareBadGuys                               = 0x006C; // uint32
        constexpr uint32_t m_iMapType                                       = 0x0070; // int32
        constexpr uint32_t m_nServerGameState                               = 0x0074; // int32
        constexpr uint32_t m_nServerHeroPickState                           = 0x0078; // DOTA_HeroPickState
        constexpr uint32_t m_nGameState                                     = 0x007C; // int32
        constexpr uint32_t m_nHeroPickState                                 = 0x0080; // DOTA_HeroPickState
        constexpr uint32_t m_bAlternateHeroGridsEnabled                     = 0x0084; // bool
        constexpr uint32_t m_flStateTransitionTime                          = 0x0088; // GameTime_t
        constexpr uint32_t m_flOverride_dota_hero_selection_time            = 0x008C; // float32
        constexpr uint32_t m_flOverride_dota_pregame_time                   = 0x0090; // float32
        constexpr uint32_t m_flOverride_dota_postgame_time                  = 0x0094; // float32
        constexpr uint32_t m_flOverride_dota_strategy_time                  = 0x0098; // float32
        constexpr uint32_t m_flOverride_dota_team_showcase_duration         = 0x009C; // float32
        constexpr uint32_t m_flOverride_dota_rune_spawn_time                = 0x00A0; // float32
        constexpr uint32_t m_flShowcaseTime                                 = 0x00A4; // float32[15]
        constexpr uint32_t m_flNeutralInitialSpawnOffset                    = 0x00E0; // float32
        constexpr uint32_t m_iGameMode                                      = 0x00E4; // int32
        constexpr uint32_t m_hGameModeEntity                                = 0x00E8; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hCustomHeroPickRulesEntity                     = 0x00EC; // CHandle< C_BaseEntity >
        constexpr uint32_t m_flHeroPickStateTransitionTime                  = 0x00F0; // GameTime_t
        constexpr uint32_t m_iPlayerIDsInControl                            = 0x00F8; // uint64
        constexpr uint32_t m_bSameHeroSelectionEnabled                      = 0x0100; // bool
        constexpr uint32_t m_bUseCustomHeroXPValue                          = 0x0101; // bool
        constexpr uint32_t m_bUseBaseGoldBountyOnHeroes                     = 0x0102; // bool
        constexpr uint32_t m_bUseUniversalShopMode                          = 0x0103; // bool
        constexpr uint32_t m_bHideKillMessageHeaders                        = 0x0104; // bool
        constexpr uint32_t m_flHeroMinimapIconScale                         = 0x0108; // float32
        constexpr uint32_t m_flCreepMinimapIconScale                        = 0x010C; // float32
        constexpr uint32_t m_bCreepSpawningEnabled                          = 0x0110; // bool
        constexpr uint32_t m_flRuneMinimapIconScale                         = 0x0114; // float32
        constexpr uint32_t m_CustomVictoryMessage                           = 0x0118; // char[256]
        constexpr uint32_t m_flCustomGameEndDelay                           = 0x0218; // float32
        constexpr uint32_t m_flCustomGameSetupAutoLaunchDelay               = 0x021C; // float32
        constexpr uint32_t m_flCustomGameSetupTimeout                       = 0x0220; // float32
        constexpr uint32_t m_flCustomVictoryMessageDuration                 = 0x0224; // float32
        constexpr uint32_t m_flHeroSelectPenaltyTime                        = 0x0228; // float32
        constexpr uint32_t m_bCustomGameSetupAutoLaunchEnabled              = 0x022C; // bool
        constexpr uint32_t m_bCustomGameTeamSelectionLocked                 = 0x022D; // bool
        constexpr uint32_t m_bCustomGameEnablePickRules                     = 0x022E; // bool
        constexpr uint32_t m_bCustomGameAllowHeroPickMusic                  = 0x022F; // bool
        constexpr uint32_t m_bCustomGameAllowMusicAtGameStart               = 0x0230; // bool
        constexpr uint32_t m_bCustomGameAllowBattleMusic                    = 0x0231; // bool
        constexpr uint32_t m_bCustomGameDisableIK                           = 0x0232; // bool
        constexpr uint32_t m_bCustomGameAllowSecondaryAbilitiesOnOtherUnits = 0x0233; // bool
        constexpr uint32_t m_iCMModePickBanOrder                            = 0x0234; // int32
        constexpr uint32_t m_iCDModePickBanOrder                            = 0x0238; // int32
        constexpr uint32_t m_nGGTeam                                        = 0x023C; // int32
        constexpr uint32_t m_flGGEndsAtTime                                 = 0x0240; // GameTime_t
        constexpr uint32_t m_bGGCalled                                      = 0x0244; // bool
        constexpr uint32_t m_bWhiteListEnabled                              = 0x0245; // bool
        constexpr uint32_t m_bItemWhiteList                                 = 0x0248; // uint64[4]
        constexpr uint32_t m_nLastHitUIMode                                 = 0x0268; // int32
        constexpr uint32_t m_bHUDTimerTutorialMode                          = 0x026C; // bool
        constexpr uint32_t m_HeroPickMiscTimer                              = 0x0270; // CountdownTimer
        constexpr uint32_t m_ExtraTimeTimer                                 = 0x0288; // CountdownTimer
        constexpr uint32_t m_fExtraTimeRemaining                            = 0x02A0; // float32[2]
        constexpr uint32_t m_bHeroRespawnEnabled                            = 0x02A8; // bool
        constexpr uint32_t m_bIsRandomingEnabled                            = 0x02A9; // bool
        constexpr uint32_t m_iCaptainPlayerIDs                              = 0x02AC; // PlayerID_t[2]
        constexpr uint32_t m_BannedHeroes                                   = 0x02B4; // HeroID_t[24]
        constexpr uint32_t m_SelectedHeroes                                 = 0x0314; // HeroID_t[24]
        constexpr uint32_t m_iActiveTeam                                    = 0x0374; // int32
        constexpr uint32_t m_iStartingTeam                                  = 0x0378; // int32
        constexpr uint32_t m_iPenaltyLevelRadiant                           = 0x037C; // int32
        constexpr uint32_t m_iPenaltyLevelDire                              = 0x0380; // int32
        constexpr uint32_t m_bIsLoadingScenario                             = 0x0384; // bool
        constexpr uint32_t m_vecNewBannedHeroes                             = 0x0388; // C_NetworkUtlVectorBase< HeroID_t >
        constexpr uint32_t m_vecWhitelistedHeroes                           = 0x03A0; // C_NetworkUtlVectorBase< HeroID_t >
        constexpr uint32_t m_vecBlacklistedHeroes                           = 0x03B8; // C_NetworkUtlVectorBase< HeroID_t >
        constexpr uint32_t m_bHideBlacklistedHeroes                         = 0x03D0; // bool
        constexpr uint32_t m_nSeriesType                                    = 0x03D4; // int32
        constexpr uint32_t m_nRadiantSeriesWins                             = 0x03D8; // int32
        constexpr uint32_t m_nDireSeriesWins                                = 0x03DC; // int32
        constexpr uint32_t m_vecAvailableHerosPerPlayerID                   = 0x03E0; // C_UtlVectorEmbeddedNetworkVar< CHeroesPerPlayer >
        constexpr uint32_t m_vecLockedHerosByPlayerID                       = 0x0448; // C_UtlVectorEmbeddedNetworkVar< CHeroesPerPlayer >
        constexpr uint32_t m_vecDisabledRandomHerosByPlayerID               = 0x04B0; // C_UtlVectorEmbeddedNetworkVar< CHeroesPerPlayer >
        constexpr uint32_t m_CustomGameForceSelectHero                      = 0x0518; // HeroID_t[24]
        constexpr uint32_t m_flGoldTime                                     = 0x0578; // float32
        constexpr uint32_t m_flXPTime                                       = 0x057C; // float32
        constexpr uint32_t m_flCreepSpawntime                               = 0x0580; // GameTime_t
        constexpr uint32_t m_flAnnounceStartTime                            = 0x0584; // float32
        constexpr uint32_t m_iGoodTomeCount                                 = 0x0588; // int32
        constexpr uint32_t m_iBadTomeCount                                  = 0x058C; // int32
        constexpr uint32_t m_flPreGameStartTime                             = 0x0590; // GameTime_t
        constexpr uint32_t m_flGameStartTime                                = 0x0594; // GameTime_t
        constexpr uint32_t m_flGameEndTime                                  = 0x0598; // GameTime_t
        constexpr uint32_t m_flGameLoadTime                                 = 0x059C; // float32
        constexpr uint32_t m_iCustomGameScore                               = 0x05A0; // int32[2]
        constexpr uint32_t m_nCustomGameDifficulty                          = 0x05A8; // int32
        constexpr uint32_t m_bEnemyModifiersEnabled                         = 0x05AC; // bool
        constexpr uint32_t m_iWaves                                         = 0x05B0; // int32
        constexpr uint32_t m_iCreepUpgradeState                             = 0x05B4; // int32
        constexpr uint32_t m_fGoodGlyphCooldown                             = 0x05B8; // GameTime_t
        constexpr uint32_t m_fBadGlyphCooldown                              = 0x05BC; // GameTime_t
        constexpr uint32_t m_flGlyphCooldowns                               = 0x05C0; // GameTime_t[15]
        constexpr uint32_t m_fGoodRadarCooldown                             = 0x05FC; // GameTime_t
        constexpr uint32_t m_fBadRadarCooldown                              = 0x0600; // GameTime_t
        constexpr uint32_t m_flRadarCooldowns                               = 0x0604; // GameTime_t[15]
        constexpr uint32_t m_iGoodRadarCharges                              = 0x0640; // int32
        constexpr uint32_t m_iBadRadarCharges                               = 0x0644; // int32
        constexpr uint32_t m_iRadarCharges                                  = 0x0648; // int32[15]
        constexpr uint32_t m_flOutpostTimes                                 = 0x0684; // float32[24]
        constexpr uint32_t m_bIsNightstalkerNight                           = 0x06E4; // bool
        constexpr uint32_t m_bIsTemporaryNight                              = 0x06E5; // bool
        constexpr uint32_t m_bIsTemporaryDay                                = 0x06E6; // bool
        constexpr uint32_t m_nRiverType                                     = 0x06E8; // int32
        constexpr uint32_t m_nTeamFeaturedPlayerID                          = 0x06EC; // PlayerID_t[15]
        constexpr uint32_t m_nTeamVersusScreen                              = 0x0728; // item_definition_index_t[15]
        constexpr uint32_t m_flGoldRedistributeTime                         = 0x0764; // float32
        constexpr uint32_t m_nGoldToRedistribute                            = 0x0768; // int32[2]
        constexpr uint32_t m_flNextPreGameThink                             = 0x0770; // GameTime_t
        constexpr uint32_t m_flNextAllDraftGoldThink                        = 0x0774; // GameTime_t
        constexpr uint32_t m_flTimeEnteredState                             = 0x0778; // float64
        constexpr uint32_t m_unRiverAccountID                               = 0x0780; // uint32
        constexpr uint32_t m_ulRiverItemID                                  = 0x0788; // itemid_t
        constexpr uint32_t m_vecItemStockInfo                               = 0x07D0; // C_UtlVectorEmbeddedNetworkVar< CDOTA_ItemStockInfo >
        constexpr uint32_t m_AssassinMiniGameNetData                        = 0x0838; // DOTA_AssassinMinigameNetworkState
        constexpr uint32_t m_nGameWinner                                    = 0x0848; // int32
        constexpr uint32_t m_unMatchID64                                    = 0x0850; // MatchID_t
        constexpr uint32_t m_bMatchSignoutComplete                          = 0x0858; // bool
        constexpr uint32_t m_hSideShop1                                     = 0x085C; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hSideShop2                                     = 0x0860; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hSecretShop1                                   = 0x0864; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hSecretShop2                                   = 0x0868; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hTeamFountains                                 = 0x086C; // CHandle< C_BaseEntity >[15]
        constexpr uint32_t m_hTeamForts                                     = 0x08A8; // CHandle< C_BaseEntity >[15]
        constexpr uint32_t m_hTeamShops                                     = 0x08E4; // CHandle< C_BaseEntity >[15]
        constexpr uint32_t m_hWatchers                                      = 0x0920; // C_NetworkUtlVectorBase< CHandle< C_BaseEntity > >
        constexpr uint32_t m_hWisdomShrines                                 = 0x0938; // CHandle< C_BaseEntity >[15]
        constexpr uint32_t m_hLotusPools                                    = 0x0974; // CHandle< C_BaseEntity >[15]
        constexpr uint32_t m_hAnnouncerGood                                 = 0x09B0; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hAnnouncerBad                                  = 0x09B4; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hAnnouncerSpectator                            = 0x09B8; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hAnnouncerGood_KillingSpree                    = 0x09BC; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hAnnouncerBad_KillingSpree                     = 0x09C0; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hAnnouncerSpectator_KillingSpree               = 0x09C4; // CHandle< C_BaseEntity >
        constexpr uint32_t m_arrTier1TowerDestroyed                         = 0x09C8; // bool[15]
        constexpr uint32_t m_arrTier2TowerDestroyed                         = 0x09D7; // bool[15]
        constexpr uint32_t m_arrTier3TowerDestroyed                         = 0x09E6; // bool[15]
        constexpr uint32_t m_arrMeleeBarracksDestroyed                      = 0x09F5; // bool[15]
        constexpr uint32_t m_bTier1TowerDestroyed                           = 0x0A04; // bool
        constexpr uint32_t m_bTier2TowerDestroyed                           = 0x0A05; // bool
        constexpr uint32_t m_bTier3TowerDestroyed                           = 0x0A06; // bool
        constexpr uint32_t m_bMeleeBarracksDestroyed                        = 0x0A07; // bool
        constexpr uint32_t m_fTimeOfDay                                     = 0x0A08; // float32
        constexpr uint32_t m_iNetTimeOfDay                                  = 0x0A0C; // int32
        constexpr uint32_t m_flDaytimeStart                                 = 0x0A10; // float32
        constexpr uint32_t m_flNighttimeStart                               = 0x0A14; // float32
        constexpr uint32_t m_nLoadedPlayers                                 = 0x0A18; // int32
        constexpr uint32_t m_nExpectedPlayers                               = 0x0A1C; // int32
        constexpr uint32_t m_iMinimapDebugGridState                         = 0x0A28; // int32
        constexpr uint32_t m_iFoWFrameNumber                                = 0x0AA8; // int32
        constexpr uint32_t m_vWeatherWindDirection                          = 0x0AAC; // Vector
        constexpr uint32_t m_tormentorSpawnPhase                            = 0x0AB8; // CTormentorSpawnPhase
        constexpr uint32_t m_vecRequiredPlaytestHeroesStorage               = 0x0AD0; // HeroID_t[24]
        constexpr uint32_t m_vecRecommendedPlaytestHeroesStorage            = 0x0B30; // HeroID_t[24]
        constexpr uint32_t m_bAllRequiredPlaytestHeroesPicked               = 0x0B90; // bool
        constexpr uint32_t m_nLastPlaytestPickPhase                         = 0x0B94; // int32
        constexpr uint32_t m_nCustomGameFowTeamCount                        = 0x0B98; // int32
        constexpr uint32_t m_bUseAlternateABRules                           = 0x0B9C; // bool
        constexpr uint32_t m_bLobbyIsAssociatedWithGame                     = 0x0B9D; // bool
        constexpr uint32_t m_BotDebugTimer                                  = 0x0BA0; // CountdownTimer
        constexpr uint32_t m_BotDebugPushLane                               = 0x0BB8; // uint8[18]
        constexpr uint32_t m_BotDebugDefendLane                             = 0x0BCA; // uint8[18]
        constexpr uint32_t m_BotDebugFarmLane                               = 0x0BDC; // uint8[6]
        constexpr uint32_t m_BotDebugRoam                                   = 0x0BE2; // uint8[8]
        constexpr uint32_t m_hBotDebugRoamTarget                            = 0x0BEC; // CHandle< C_BaseEntity >[2]
        constexpr uint32_t m_BotDebugRoshan                                 = 0x0BF4; // uint8[2]
        constexpr uint32_t m_nRoshanRespawnPhase                            = 0x0BF8; // ERoshanSpawnPhase
        constexpr uint32_t m_flRoshanRespawnPhaseEndTime                    = 0x0BFC; // GameTime_t
        constexpr uint32_t m_AbilityDraftAbilities                          = 0x0C00; // C_UtlVectorEmbeddedNetworkVar< CDOTA_AbilityDraftAbilityState >
        constexpr uint32_t m_AbilityDraftHeroes                             = 0x0C68; // C_UtlVectorEmbeddedNetworkVar< CDOTA_AbilityDraftHeroState >
        constexpr uint32_t m_bAbilityDraftCurrentPlayerHasPicked            = 0x0CD0; // bool
        constexpr uint32_t m_nAbilityDraftPlayerTracker                     = 0x0CD4; // int32
        constexpr uint32_t m_nAbilityDraftRoundNumber                       = 0x0CD8; // int32
        constexpr uint32_t m_nAbilityDraftAdvanceSteps                      = 0x0CDC; // int32
        constexpr uint32_t m_nAbilityDraftPhase                             = 0x0CE0; // int32
        constexpr uint32_t m_bIsPlayerDraft                                 = 0x0CE4; // bool
        constexpr uint32_t m_ePlayerDraftState                              = 0x0CE8; // DOTA_PlayerDraftState
        constexpr uint32_t m_vecPlayerDraftPickOrder                        = 0x0CF0; // C_NetworkUtlVectorBase< uint8 >
        constexpr uint32_t m_nPlayerDraftPick                               = 0x0D08; // int32
        constexpr uint32_t m_nPlayerDraftActiveTeam                         = 0x0D0C; // int32
        constexpr uint32_t m_flPlayerDraftTimeBank                          = 0x0D10; // float32[2]
        constexpr uint32_t m_vecARDMHeroes                                  = 0x0D18; // CUtlVector< KeyValues* >[2]
        constexpr uint32_t m_nARDMHeroesPrecached                           = 0x0D48; // int32
        constexpr uint32_t m_fLastARDMPrecache                              = 0x0D4C; // float32
        constexpr uint32_t m_nAllDraftPhase                                 = 0x0D50; // int32
        constexpr uint32_t m_bAllDraftRadiantFirst                          = 0x0D54; // bool
        constexpr uint32_t m_bAllowOverrideVPK                              = 0x0D55; // bool
        constexpr uint32_t m_nARDMHeroesRemaining                           = 0x0D58; // int32[2]
        constexpr uint32_t m_bUpdateHeroStatues                             = 0x0D60; // bool
        constexpr uint32_t m_bExperimentalGameplay                          = 0x0D88; // bool
        constexpr uint32_t m_lobbyType                                      = 0x0DD0; // uint32
        constexpr uint32_t m_lobbyLeagueID                                  = 0x0DD4; // LeagueID_t
        constexpr uint32_t m_lobbyGameName                                  = 0x0DD8; // char[256]
        constexpr uint32_t m_vecHeroStatueLiked                             = 0x0ED8; // C_UtlVectorEmbeddedNetworkVar< CHeroStatueLiked >
        constexpr uint32_t m_CustomGameTeamMaxPlayers                       = 0x0F40; // int32[15]
        constexpr uint32_t m_iMutations                                     = 0x0F7C; // int32[5]
        constexpr uint32_t m_vecIngameEvents                                = 0x0F90; // C_NetworkUtlVectorBase< CHandle< C_IngameEvent_Base > >
        constexpr uint32_t m_nPrimaryIngameEventIndex                       = 0x0FA8; // int8
        constexpr uint32_t m_hObsoleteIngameEvent                           = 0x0FAC; // CHandle< C_IngameEvent_Base >
        constexpr uint32_t m_nOfrendaPledges                                = 0x0FB0; // uint32
        constexpr uint32_t m_nRadiantOfrendas                               = 0x0FB4; // uint32
        constexpr uint32_t m_nDireOfrendas                                  = 0x0FB8; // uint32
        constexpr uint32_t m_bOfrendaEnabled                                = 0x0FBC; // bool
        constexpr uint32_t m_NeutralSpawnBoxes                              = 0x1000; // C_NetworkUtlVectorBase< NeutralSpawnBoxes_t >
        constexpr uint32_t m_RegionTriggerBoxes                             = 0x1018; // C_NetworkUtlVectorBase< RegionTriggerBoxes_t >
        constexpr uint32_t m_flLastPerfSampleTime                           = 0x1FE8; // float64
        constexpr uint32_t m_nMultipleTickFrameCount                        = 0x5EC0; // int32
        constexpr uint32_t m_flLastPerfSampleSendTime                       = 0x5EC8; // float64
        constexpr uint32_t m_bDidSeeStrategyTime                            = 0x5ED0; // bool
        constexpr uint32_t m_flLastUnfocusedSleepTime                       = 0xEC28; // float64
    }

    // size 0x7FF9
    namespace C_DOTAGamerulesProxy {
        constexpr uint32_t m_pGameRules                                     = 0x05F8; // C_DOTAGamerules*
    }

    // size 0x7FF9
    namespace C_DOTATeam {
        constexpr uint32_t m_iHeroKills                                     = 0x06B0; // int32
        constexpr uint32_t m_iTowerKills                                    = 0x06B4; // int32
        constexpr uint32_t m_iBarracksKills                                 = 0x06B8; // int32
        constexpr uint32_t m_unTournamentTeamID                             = 0x06BC; // uint32
        constexpr uint32_t m_ulTeamLogo                                     = 0x06C0; // uint64
        constexpr uint32_t m_ulTeamBaseLogo                                 = 0x06C8; // uint64
        constexpr uint32_t m_ulTeamBannerLogo                               = 0x06D0; // uint64
        constexpr uint32_t m_bTeamComplete                                  = 0x06D8; // bool
        constexpr uint32_t m_bTeamIsHomeTeam                                = 0x06D9; // bool
        constexpr uint32_t m_bTeamCanSeeExactRoshanTimer                    = 0x06DA; // bool
        constexpr uint32_t m_bTeamCanSeeNextPowerRune                       = 0x06DB; // bool
        constexpr uint32_t m_CustomHealthbarColor                           = 0x06DC; // Color
        constexpr uint32_t m_szTag                                          = 0x06E0; // char[33]
    }

    // size 0x7FF9
    namespace C_DOTA_DataSpectator {
        constexpr uint32_t m_hPowerupRune_1                                 = 0x1DE0; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hPowerupRune_2                                 = 0x1DE4; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hBountyRune_1                                  = 0x1DE8; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hBountyRune_2                                  = 0x1DEC; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hBountyRune_3                                  = 0x1DF0; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hBountyRune_4                                  = 0x1DF4; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hXPRune_1                                      = 0x1DF8; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hXPRune_2                                      = 0x1DFC; // CHandle< C_BaseEntity >
        constexpr uint32_t m_iNetWorth                                      = 0x1E00; // int32[24]
        constexpr uint32_t m_fRadiantWinProbability                         = 0x1E60; // float32
        constexpr uint32_t m_iGoldSpentOnSupport                            = 0x1E64; // int32[24]
        constexpr uint32_t m_iHeroDamage                                    = 0x1EC4; // int32[24]
        constexpr uint32_t m_nWardsPurchased                                = 0x1F24; // int32[24]
        constexpr uint32_t m_nWardsPlaced                                   = 0x1F84; // int32[24]
        constexpr uint32_t m_nWardsDestroyed                                = 0x1FE4; // int32[24]
        constexpr uint32_t m_nRunesActivated                                = 0x2044; // int32[24]
        constexpr uint32_t m_nCampsStacked                                  = 0x20A4; // int32[24]
        constexpr uint32_t m_ThreatLevelInfos                               = 0x2108; // C_UtlVectorEmbeddedNetworkVar< DOTAThreatLevelInfo_t >
    }

    // size 0x7FF9
    namespace C_DOTA_Unit_Courier {
        constexpr uint32_t m_bUnitRespawned                                 = 0x1A50; // bool
        constexpr uint32_t m_bPreUpdateFlyingCourier                        = 0x1A51; // bool
        constexpr uint32_t m_nSoleControllingPlayer                         = 0x1A54; // PlayerID_t
        constexpr uint32_t m_bFlyingCourier                                 = 0x1A58; // bool
        constexpr uint32_t m_flRespawnTime                                  = 0x1A5C; // GameTime_t
        constexpr uint32_t m_nCourierState                                  = 0x1A60; // CourierState_t
        constexpr uint32_t m_hCourierStateEntity                            = 0x1A64; // CHandle< C_BaseEntity >
    }

    // size 0x7FF9
    namespace C_DOTA_Unit_Roshan {
        constexpr uint32_t m_iKillerTeam                                    = 0x1A50; // int32
        constexpr uint32_t m_iLastHealthPercent                             = 0x1A54; // int32
        constexpr uint32_t m_nFXIndex                                       = 0x1A58; // ParticleIndex_t
        constexpr uint32_t m_hRadiantRoshanPit                              = 0x1A5C; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hDireRoshanPit                                 = 0x1A60; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hRiverMidpoint                                 = 0x1A64; // CHandle< C_BaseEntity >
        constexpr uint32_t m_hAttackingHeroes                               = 0x1A68; // CUtlVector< CHandle< C_BaseEntity > >
        constexpr uint32_t m_bGoldenRoshan                                  = 0x1A80; // bool
    }

    // size 0x7FF9
    namespace C_DOTA_TempTree {
        constexpr uint32_t m_fExpireTime                                    = 0x09D8; // GameTime_t
        constexpr uint32_t m_vecTreeCircleCenter                            = 0x09DC; // Vector
        constexpr uint32_t m_bCanApplyTreeCostume                           = 0x09E8; // bool
        constexpr uint32_t m_bIsMangoTree                                   = 0x09E9; // bool
        constexpr uint32_t m_ParticleList                                   = 0x09F0; // CUtlVector< ParticleIndex_t >
        constexpr uint32_t m_bIsPartOfFowSystem                             = 0x0A08; // bool
    }

    // size 0x7FF9
    namespace C_DOTA_Item_Rune {
        constexpr uint32_t m_iRuneType                                      = 0x09C0; // int32
        constexpr uint32_t m_flRuneTime                                     = 0x09C4; // GameTime_t
        constexpr uint32_t m_nMapLocationTeam                               = 0x09C8; // int32
        constexpr uint32_t m_szLocation                                     = 0x09CC; // char[512]
        constexpr uint32_t m_iOldRuneType                                   = 0x0BCC; // int32
        constexpr uint32_t m_bShowingTooltip                                = 0x0BD0; // bool
    }

    // size 0x7FF9
    namespace C_DOTA_MapTree {
        constexpr uint32_t m_bInitialized                                   = 0x09E0; // bool
    }

    // size 0x7FF9
    namespace CBaseEntity {
        constexpr uint32_t m_CBodyComponent                                 = 0x0038; // CBodyComponent*
        constexpr uint32_t m_NetworkTransmitComponent                       = 0x0040; // CNetworkTransmitComponent
        constexpr uint32_t m_aThinkFunctions                                = 0x0250; // CUtlVector< thinkfunc_t >
        constexpr uint32_t m_iCurrentThinkContext                           = 0x0268; // int32
        constexpr uint32_t m_nLastThinkTick                                 = 0x026C; // GameTick_t
        constexpr uint32_t m_bDisabledContextThinks                         = 0x0270; // bool
        constexpr uint32_t m_isSteadyState                                  = 0x0280; // CTypedBitVec< 64 >
        constexpr uint32_t m_lastNetworkChange                              = 0x0288; // float32
        constexpr uint32_t m_ResponseContexts                               = 0x0298; // CUtlVector< ResponseContext_t >
        constexpr uint32_t m_iszResponseContext                             = 0x02B0; // CUtlSymbolLarge
        constexpr uint32_t m_iHealth                                        = 0x02D8; // int32
        constexpr uint32_t m_iMaxHealth                                     = 0x02DC; // int32
        constexpr uint32_t m_lifeState                                      = 0x02E0; // uint8
        constexpr uint32_t m_flDamageAccumulator                            = 0x02E4; // float32
        constexpr uint32_t m_takedamage                                     = 0x02E8; // DamageOptions_t
        constexpr uint32_t m_bTakesDamage                                   = 0x02E9; // bool
        constexpr uint32_t m_nTakeDamageFlags                               = 0x02F0; // TakeDamageFlags_t
        constexpr uint32_t m_nPlatformType                                  = 0x02F8; // EntityPlatformTypes_t
        constexpr uint32_t m_MoveCollide                                    = 0x02FA; // MoveCollide_t
        constexpr uint32_t m_MoveType                                       = 0x02FB; // MoveType_t
        constexpr uint32_t m_nActualMoveType                                = 0x02FC; // MoveType_t
        constexpr uint32_t m_nWaterTouch                                    = 0x02FD; // uint8
        constexpr uint32_t m_nSlimeTouch                                    = 0x02FE; // uint8
        constexpr uint32_t m_bRestoreInHierarchy                            = 0x02FF; // bool
        constexpr uint32_t m_target                                         = 0x0300; // CUtlSymbolLarge
        constexpr uint32_t m_hDamageFilter                                  = 0x0308; // CHandle< CBaseFilter >
        constexpr uint32_t m_iszDamageFilterName                            = 0x0310; // CUtlSymbolLarge
        constexpr uint32_t m_flMoveDoneTime                                 = 0x0318; // float32
        constexpr uint32_t m_nSubclassID                                    = 0x031C; // CUtlStringToken
        constexpr uint32_t m_flAnimTime                                     = 0x0328; // float32
        constexpr uint32_t m_flSimulationTime                               = 0x032C; // float32
        constexpr uint32_t m_flCreateTime                                   = 0x0330; // GameTime_t
        constexpr uint32_t m_bClientSideRagdoll                             = 0x0334; // bool
        constexpr uint32_t m_ubInterpolationFrame                           = 0x0335; // uint8
        constexpr uint32_t m_vPrevVPhysicsUpdatePos                         = 0x0338; // Vector
        constexpr uint32_t m_iTeamNum                                       = 0x0344; // uint8
        constexpr uint32_t m_iGlobalname                                    = 0x0348; // CUtlSymbolLarge
        constexpr uint32_t m_iSentToClients                                 = 0x0350; // int32
        constexpr uint32_t m_flSpeed                                        = 0x0354; // float32
        constexpr uint32_t m_sUniqueHammerID                                = 0x0358; // CUtlString
        constexpr uint32_t m_spawnflags                                     = 0x0360; // uint32
        constexpr uint32_t m_nNextThinkTick                                 = 0x0364; // GameTick_t
        constexpr uint32_t m_nSimulationTick                                = 0x0368; // int32
        constexpr uint32_t m_OnKilled                                       = 0x0370; // CEntityIOOutput
        constexpr uint32_t m_fFlags                                         = 0x0398; // uint32
        constexpr uint32_t m_vecAbsVelocity                                 = 0x039C; // Vector
        constexpr uint32_t m_vecVelocity                                    = 0x03A8; // CNetworkVelocityVector
        constexpr uint32_t m_nPushEnumCount                                 = 0x03D8; // int32
        constexpr uint32_t m_pCollision                                     = 0x03E0; // CCollisionProperty*
        constexpr uint32_t m_hEffectEntity                                  = 0x03E8; // CHandle< CBaseEntity >
        constexpr uint32_t m_hOwnerEntity                                   = 0x03EC; // CHandle< CBaseEntity >
        constexpr uint32_t m_fEffects                                       = 0x03F0; // uint32
        constexpr uint32_t m_hGroundEntity                                  = 0x03F4; // CHandle< CBaseEntity >
        constexpr uint32_t m_nGroundBodyIndex                               = 0x03F8; // int32
        constexpr uint32_t m_flFriction                                     = 0x03FC; // float32
        constexpr uint32_t m_flElasticity                                   = 0x0400; // float32
        constexpr uint32_t m_flGravityScale                                 = 0x0404; // float32
        constexpr uint32_t m_flTimeScale                                    = 0x0408; // float32
        constexpr uint32_t m_flWaterLevel                                   = 0x040C; // float32
        constexpr uint32_t m_bGravityDisabled                               = 0x0410; // bool
        constexpr uint32_t m_bAnimatedEveryTick                             = 0x0411; // bool
        constexpr uint32_t m_flActualGravityScale                           = 0x0414; // float32
        constexpr uint32_t m_bGravityActuallyDisabled                       = 0x0418; // bool
        constexpr uint32_t m_bDisableLowViolence                            = 0x0419; // bool
        constexpr uint32_t m_nWaterType                                     = 0x041A; // uint8
        constexpr uint32_t m_iEFlags                                        = 0x041C; // int32
        constexpr uint32_t m_OnUser1                                        = 0x0420; // CEntityIOOutput
        constexpr uint32_t m_OnUser2                                        = 0x0448; // CEntityIOOutput
        constexpr uint32_t m_OnUser3                                        = 0x0470; // CEntityIOOutput
        constexpr uint32_t m_OnUser4                                        = 0x0498; // CEntityIOOutput
        constexpr uint32_t m_iInitialTeamNum                                = 0x04C0; // int32
        constexpr uint32_t m_flNavIgnoreUntilTime                           = 0x04C4; // GameTime_t
        constexpr uint32_t m_vecAngVelocity                                 = 0x04C8; // QAngle
        constexpr uint32_t m_bNetworkQuantizeOriginAndAngles                = 0x04D4; // bool
        constexpr uint32_t m_bLagCompensate                                 = 0x04D5; // bool
        constexpr uint32_t m_pBlocker                                       = 0x04D8; // CHandle< CBaseEntity >
        constexpr uint32_t m_flLocalTime                                    = 0x04DC; // float32
        constexpr uint32_t m_flVPhysicsUpdateLocalTime                      = 0x04E0; // float32
        constexpr uint32_t m_nBloodType                                     = 0x04E4; // BloodType
    }

    // size 0x7FF9
    namespace CBaseModelEntity {
        constexpr uint32_t m_CRenderComponent                               = 0x04E8; // CRenderComponent*
        constexpr uint32_t m_CHitboxComponent                               = 0x04F0; // CHitboxComponent
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed0       = 0x0508; // HitGroup_t
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed1       = 0x050C; // HitGroup_t
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed2       = 0x0510; // HitGroup_t
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed3       = 0x0514; // HitGroup_t
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed4       = 0x0518; // HitGroup_t
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed0_PartIndex = 0x051C; // int32
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed1_PartIndex = 0x0520; // int32
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed2_PartIndex = 0x0524; // int32
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed3_PartIndex = 0x0528; // int32
        constexpr uint32_t m_nDestructiblePartInitialStateDestructed4_PartIndex = 0x052C; // int32
        constexpr uint32_t m_pDestructiblePartsSystemComponent              = 0x0530; // CDestructiblePartsComponent*
        constexpr uint32_t m_LastHitGroup                                   = 0x0538; // HitGroup_t
        constexpr uint32_t m_sLastDamageSourceName                          = 0x0540; // CGlobalSymbol
        constexpr uint32_t m_vLastDamagePosition                            = 0x0548; // VectorWS
        constexpr uint32_t m_flDissolveStartTime                            = 0x0554; // GameTime_t
        constexpr uint32_t m_OnIgnite                                       = 0x0558; // CEntityIOOutput
        constexpr uint32_t m_iViewerID                                      = 0x0580; // int32
        constexpr uint32_t m_iTeamVisibilityBitmask                         = 0x0584; // int32
        constexpr uint32_t m_nRenderMode                                    = 0x0588; // RenderMode_t
        constexpr uint32_t m_bVisibilityDirtyFlag                           = 0x0589; // bool
        constexpr uint32_t m_iFOWTempViewerID                               = 0x058A; // int16[10]
        constexpr uint32_t m_nRenderFX                                      = 0x059E; // RenderFx_t
        constexpr uint32_t m_bAllowFadeInView                               = 0x059F; // bool
        constexpr uint32_t m_clrRender                                      = 0x05B8; // Color
        constexpr uint32_t m_vecRenderAttributes                            = 0x05C0; // CUtlVectorEmbeddedNetworkVar< EntityRenderAttribute_t >
        constexpr uint32_t m_bRenderToCubemaps                              = 0x0628; // bool
        constexpr uint32_t m_bNoInterpolate                                 = 0x0629; // bool
        constexpr uint32_t m_Collision                                      = 0x0630; // CCollisionProperty
        constexpr uint32_t m_Glow                                           = 0x06E0; // CGlowProperty
        constexpr uint32_t m_flGlowBackfaceMult                             = 0x0738; // float32
        constexpr uint32_t m_fadeMinDist                                    = 0x073C; // float32
        constexpr uint32_t m_fadeMaxDist                                    = 0x0740; // float32
        constexpr uint32_t m_flFadeScale                                    = 0x0744; // float32
        constexpr uint32_t m_flShadowStrength                               = 0x0748; // float32
        constexpr uint32_t m_nObjectCulling                                 = 0x074C; // uint8
        constexpr uint32_t m_vecViewOffset                                  = 0x0778; // CNetworkViewOffsetVector
        constexpr uint32_t m_bvDisabledHitGroups                            = 0x07A8; // uint32[1]
    }

    // size 0x7FF9
    namespace CBodyComponent {
        constexpr uint32_t m_pSceneNode                                     = 0x0008; // CGameSceneNode*
        constexpr uint32_t __m_pChainEntity                                 = 0x0048; // CNetworkVarChainer
    }

    // size 0x7FF9
    namespace CBodyComponentPoint {
        constexpr uint32_t m_sceneNode                                      = 0x0080; // CGameSceneNode
    }

    // size 0x7FF9
    namespace CGameSceneNode {
        constexpr uint32_t m_bDirtyHierarchy                                = 0x0000; // bitfield:1
        constexpr uint32_t m_nLatchAbsOrigin                                = 0x0000; // bitfield:2
        constexpr uint32_t m_bBoneMergeFlex                                 = 0x0000; // bitfield:1
        constexpr uint32_t m_bWillBeCallingPostDataUpdate                   = 0x0000; // bitfield:1
        constexpr uint32_t m_bNetworkedScaleChanged                         = 0x0000; // bitfield:1
        constexpr uint32_t m_bNetworkedAnglesChanged                        = 0x0000; // bitfield:1
        constexpr uint32_t m_bNetworkedPositionChanged                      = 0x0000; // bitfield:1
        constexpr uint32_t m_bDirtyBoneMergeInfo                            = 0x0000; // bitfield:1
        constexpr uint32_t m_bDirtyBoneMergeBoneToRoot                      = 0x0000; // bitfield:1
        constexpr uint32_t m_nodeToWorld                                    = 0x0010; // CTransformWS
        constexpr uint32_t m_pOwner                                         = 0x0030; // CEntityInstance*
        constexpr uint32_t m_pParent                                        = 0x0038; // CGameSceneNode*
        constexpr uint32_t m_pChild                                         = 0x0040; // CGameSceneNode*
        constexpr uint32_t m_pNextSibling                                   = 0x0048; // CGameSceneNode*
        constexpr uint32_t m_hParent                                        = 0x0078; // CGameSceneNodeHandle
        constexpr uint32_t m_vecOrigin                                      = 0x0088; // CNetworkOriginCellCoordQuantizedVector
        constexpr uint32_t m_angRotation                                    = 0x00C0; // QAngle
        constexpr uint32_t m_flScale                                        = 0x00CC; // float32
        constexpr uint32_t m_vecAbsOrigin                                   = 0x00D0; // VectorWS
        constexpr uint32_t m_angAbsRotation                                 = 0x00DC; // QAngle
        constexpr uint32_t m_flAbsScale                                     = 0x00E8; // float32
        constexpr uint32_t m_nParentAttachmentOrBone                        = 0x00EC; // int16
        constexpr uint32_t m_bDebugAbsOriginChanges                         = 0x00EE; // bool
        constexpr uint32_t m_bDormant                                       = 0x00EF; // bool
        constexpr uint32_t m_bForceParentToBeNetworked                      = 0x00F0; // bool
        constexpr uint32_t m_nHierarchicalDepth                             = 0x00F3; // uint8
        constexpr uint32_t m_nHierarchyType                                 = 0x00F4; // uint8
        constexpr uint32_t m_nDoNotSetAnimTimeInInvalidatePhysicsCount      = 0x00F5; // uint8
        constexpr uint32_t m_name                                           = 0x00F8; // CUtlStringToken
        constexpr uint32_t m_hierarchyAttachName                            = 0x010C; // CUtlStringToken
        constexpr uint32_t m_flZOffset                                      = 0x0110; // float32
        constexpr uint32_t m_flClientLocalScale                             = 0x0114; // float32
        constexpr uint32_t m_vRenderOrigin                                  = 0x0118; // Vector
    }

    // size 0x7FF9
    namespace CSkeletonInstance {
        constexpr uint32_t m_bDirtyMotionType                               = 0x0000; // bitfield:1
        constexpr uint32_t m_bIsGeneratingLatchedParentSpaceState           = 0x0000; // bitfield:1
        constexpr uint32_t m_modelState                                     = 0x0140; // CModelState
        constexpr uint32_t m_bIsAnimationEnabled                            = 0x0390; // bool
        constexpr uint32_t m_bUseParentRenderBounds                         = 0x0391; // bool
        constexpr uint32_t m_bDisableSolidCollisionsForHierarchy            = 0x0392; // bool
        constexpr uint32_t m_materialGroup                                  = 0x0394; // CUtlStringToken
        constexpr uint32_t m_nHitboxSet                                     = 0x0398; // uint8
        constexpr uint32_t m_bForceServerConstraintsEnabled                 = 0x03F4; // bool
    }

    // size 0x7FF9
    namespace CEntityIdentity {
        constexpr uint32_t m_nameStringableIndex                            = 0x0014; // int32
        constexpr uint32_t m_name                                           = 0x0018; // CUtlSymbolLarge
        constexpr uint32_t m_designerName                                   = 0x0020; // CUtlSymbolLarge
        constexpr uint32_t m_flags                                          = 0x0030; // uint32
        constexpr uint32_t m_worldGroupId                                   = 0x0038; // WorldGroupId_t
        constexpr uint32_t m_fDataObjectTypes                               = 0x003C; // uint32
        constexpr uint32_t m_PathIndex                                      = 0x0040; // ChangeAccessorFieldPathIndex_t
        constexpr uint32_t m_pAttributes                                    = 0x0048; // CEntityAttributeTable*
        constexpr uint32_t m_pPrev                                          = 0x0050; // CEntityIdentity*
        constexpr uint32_t m_pNext                                          = 0x0058; // CEntityIdentity*
        constexpr uint32_t m_pPrevByClass                                   = 0x0060; // CEntityIdentity*
        constexpr uint32_t m_pNextByClass                                   = 0x0068; // CEntityIdentity*
    }

    // size 0x7FF9
    namespace CEntityInstance {
        constexpr uint32_t m_iszPrivateVScripts                             = 0x0008; // CUtlSymbolLarge
        constexpr uint32_t m_pEntity                                        = 0x0010; // CEntityIdentity*
        constexpr uint32_t m_CScriptComponent                               = 0x0030; // CScriptComponent*
    }

    // size 0x7FF9
    namespace CBasePlayerController {
        constexpr uint32_t m_nInButtonsWhichAreToggles                      = 0x04F0; // uint64
        constexpr uint32_t m_nTickBase                                      = 0x04F8; // uint32
        constexpr uint32_t m_hPawn                                          = 0x0520; // CHandle< CBasePlayerPawn >
        constexpr uint32_t m_bKnownTeamMismatch                             = 0x0524; // bool
        constexpr uint32_t m_nSplitScreenSlot                               = 0x0528; // CSplitScreenSlot
        constexpr uint32_t m_hSplitOwner                                    = 0x052C; // CHandle< CBasePlayerController >
        constexpr uint32_t m_hSplitScreenPlayers                            = 0x0530; // CUtlVector< CHandle< CBasePlayerController > >
        constexpr uint32_t m_bIsHLTV                                        = 0x0548; // bool
        constexpr uint32_t m_iConnected                                     = 0x054C; // PlayerConnectedState
        constexpr uint32_t m_iszPlayerName                                  = 0x0550; // char[128]
        constexpr uint32_t m_szNetworkIDString                              = 0x05D0; // CUtlString
        constexpr uint32_t m_fLerpTime                                      = 0x05D8; // float32
        constexpr uint32_t m_bLagCompensation                               = 0x05DC; // bool
        constexpr uint32_t m_bPredict                                       = 0x05DD; // bool
        constexpr uint32_t m_bIsLowViolence                                 = 0x05E4; // bool
        constexpr uint32_t m_bGamePaused                                    = 0x05E5; // bool
        constexpr uint32_t m_iIgnoreGlobalChat                              = 0x0718; // ChatIgnoreType_t
        constexpr uint32_t m_flLastPlayerTalkTime                           = 0x071C; // float32
        constexpr uint32_t m_flLastEntitySteadyState                        = 0x0720; // float32
        constexpr uint32_t m_nAvailableEntitySteadyState                    = 0x0724; // int32
        constexpr uint32_t m_bHasAnySteadyStateEnts                         = 0x0728; // bool
        constexpr uint32_t m_steamID                                        = 0x0738; // uint64
        constexpr uint32_t m_bNoClipEnabled                                 = 0x0740; // bool
        constexpr uint32_t m_iDesiredFOV                                    = 0x0744; // uint32
    }

    // size 0x7FF9
    namespace CBasePlayerPawn {
        constexpr uint32_t m_pWeaponServices                                = 0x0910; // CPlayer_WeaponServices*
        constexpr uint32_t m_pItemServices                                  = 0x0918; // CPlayer_ItemServices*
        constexpr uint32_t m_pAutoaimServices                               = 0x0920; // CPlayer_AutoaimServices*
        constexpr uint32_t m_pObserverServices                              = 0x0928; // CPlayer_ObserverServices*
        constexpr uint32_t m_pWaterServices                                 = 0x0930; // CPlayer_WaterServices*
        constexpr uint32_t m_pUseServices                                   = 0x0938; // CPlayer_UseServices*
        constexpr uint32_t m_pFlashlightServices                            = 0x0940; // CPlayer_FlashlightServices*
        constexpr uint32_t m_pCameraServices                                = 0x0948; // CPlayer_CameraServices*
        constexpr uint32_t m_pMovementServices                              = 0x0950; // CPlayer_MovementServices*
        constexpr uint32_t v_angle                                          = 0x0960; // QAngle
        constexpr uint32_t v_anglePrevious                                  = 0x096C; // QAngle
        constexpr uint32_t m_iHideHUD                                       = 0x0978; // uint32
        constexpr uint32_t m_skybox3d                                       = 0x0980; // sky3dparams_t
        constexpr uint32_t m_fTimeLastHurt                                  = 0x0A10; // GameTime_t
        constexpr uint32_t m_flDeathTime                                    = 0x0A14; // GameTime_t
        constexpr uint32_t m_fNextSuicideTime                               = 0x0A18; // GameTime_t
        constexpr uint32_t m_fInitHUD                                       = 0x0A1C; // bool
        constexpr uint32_t m_pExpresser                                     = 0x0A20; // CAI_Expresser*
        constexpr uint32_t m_hController                                    = 0x0A28; // CHandle< CBasePlayerController >
        constexpr uint32_t m_hDefaultController                             = 0x0A2C; // CHandle< CBasePlayerController >
        constexpr uint32_t m_fHltvReplayDelay                               = 0x0A34; // float32
        constexpr uint32_t m_fHltvReplayEnd                                 = 0x0A38; // float32
        constexpr uint32_t m_iHltvReplayEntity                              = 0x0A3C; // CEntityIndex
        constexpr uint32_t m_sndOpvarLatchData                              = 0x0A40; // CUtlVector< sndopvarlatchdata_t >
    }

    // size 0x7FF9
    namespace CDOTAPlayerController {
        constexpr uint32_t m_iMinimapMove                                   = 0x0808; // int32
        constexpr uint32_t m_iCursor                                        = 0x080C; // int32[2]
        constexpr uint32_t m_iSpectatorClickBehavior                        = 0x0814; // int32
        constexpr uint32_t m_flAspectRatio                                  = 0x0818; // float32
        constexpr uint32_t m_hSpectatorQueryUnit                            = 0x081C; // CHandle< CBaseEntity >
        constexpr uint32_t m_iStatsPanel                                    = 0x0820; // int32
        constexpr uint32_t m_iShopPanel                                     = 0x0824; // int32
        constexpr uint32_t m_iShopViewMode                                  = 0x0828; // ShopItemViewMode_t
        constexpr uint32_t m_iStatsDropdownCategory                         = 0x082C; // int32
        constexpr uint32_t m_iStatsDropdownSort                             = 0x0830; // int32
        constexpr uint32_t m_szShopString                                   = 0x0834; // char[64]
        constexpr uint32_t m_bInShowCaseMode                                = 0x0874; // bool
        constexpr uint32_t m_flCameraZoomAmount                             = 0x0878; // float32
        constexpr uint32_t m_iHighPriorityScore                             = 0x087C; // int32
        constexpr uint32_t m_flUnfilteredFrameTime                          = 0x0880; // float32
        constexpr uint32_t m_bUsingAssistedCameraOperator                   = 0x0884; // bool
        constexpr uint32_t m_bUsingCameraMan                                = 0x0885; // bool
        constexpr uint32_t m_nPlayerAssistFlags                             = 0x0888; // int32
        constexpr uint32_t m_flHighPriorityScoreTimeStamp                   = 0x088C; // float32
        constexpr uint32_t m_flExecuteOrdersLagCompensation                 = 0x0890; // float32
        constexpr uint32_t m_iMusicStatus                                   = 0x0894; // int32
        constexpr uint32_t m_flMusicOperatorVals                            = 0x0898; // float32[3]
        constexpr uint32_t m_iMusicOperatorVals                             = 0x08A4; // int32[4]
        constexpr uint32_t m_MusicRestTime                                  = 0x08B8; // CountdownTimer
        constexpr uint32_t m_hKillCamUnit                                   = 0x08D0; // CHandle< CBaseEntity >
        constexpr uint32_t m_vecCrosshairTracePos                           = 0x08D4; // Vector
        constexpr uint32_t m_iCrosshairEntity                               = 0x08E0; // CEntityIndex
        constexpr uint32_t m_nPlayerID                                      = 0x08E4; // PlayerID_t
        constexpr uint32_t m_hAssignedHero                                  = 0x08E8; // CHandle< CBaseEntity >
        constexpr uint32_t m_bTeleportRequiresHalt                          = 0x08F8; // bool
        constexpr uint32_t m_bChannelRequiresHalt                           = 0x08F9; // bool
        constexpr uint32_t m_bInteractionChannelsRequiresHalt               = 0x0928; // bool
        constexpr uint32_t m_nServerOrderSequenceNumber                     = 0x092C; // int32
        constexpr uint32_t m_flLastOrderTime                                = 0x0930; // float32
        constexpr uint32_t m_flLastKnownActiveTime                          = 0x0934; // float32
        constexpr uint32_t m_nLastOrderLatency                              = 0x0938; // uint32
        constexpr uint32_t m_flLastReconnectTime                            = 0x093C; // GameTime_t
        constexpr uint32_t m_fLastSuggestionTime                            = 0x0940; // GameTime_t
        constexpr uint32_t m_bWantsRandomHero                               = 0x0960; // bool
        constexpr uint32_t m_bFullyJoinedServer                             = 0x0961; // bool
        constexpr uint32_t m_nCheatDetectOrderReferenceCommandNumber        = 0x0964; // int32
        constexpr uint32_t m_iSwapPreferencePlayerID                        = 0x0968; // PlayerID_t
        constexpr uint32_t m_nCoachListenMask                               = 0x096C; // uint32
        constexpr uint32_t m_nCachedCoachedTeam                             = 0x0970; // int32
        constexpr uint32_t m_flLastChatWheelTime                            = 0x0974; // float32[2]
        constexpr uint32_t m_flLastChatWheelAudioTime                       = 0x097C; // float32[2]
        constexpr uint32_t m_flLastChatWheelAllChatAudioTime                = 0x0984; // float32[2]
        constexpr uint32_t m_flLastChatWheelSprayTime                       = 0x098C; // float32
        constexpr uint32_t m_flLastChatWheelLongCooldownTime                = 0x0990; // float32
        constexpr uint32_t m_flLastPingTime                                 = 0x0994; // float32
        constexpr uint32_t m_flPingAllowance                                = 0x0998; // float32
        constexpr uint32_t m_flLastMapLineTime                              = 0x099C; // float32
        constexpr uint32_t m_flMapLineAllowance                             = 0x09A0; // float32
        constexpr uint32_t m_flLastWaypointPathPingTime                     = 0x09A4; // float32
        constexpr uint32_t m_flWaypointPathPingAllowance                    = 0x09A8; // float32
        constexpr uint32_t m_flLastVersusBehaviorTime                       = 0x09AC; // float32
        constexpr uint32_t m_flVersusBehaviorAllowance                      = 0x09B0; // float32
        constexpr uint32_t m_pOrderRetirementHistory                        = 0x09B4; // uint8[10]
        constexpr uint32_t m_nOrderRetirementSum                            = 0x09BE; // uint16
        constexpr uint32_t m_nOrderRetirementLastTick                       = 0x09C0; // int32
    }

    // size 0x7FF9
    namespace CDOTA_BaseNPC {
        constexpr uint32_t m_bPledgedOfrenda                                = 0x09C0; // bool
        constexpr uint32_t m_iUnitType                                      = 0x09C4; // uint32
        constexpr uint32_t m_colorGemColor                                  = 0x09C8; // Color
        constexpr uint32_t m_bHasColorGem                                   = 0x09CC; // bool
        constexpr uint32_t m_bSelectionRingVisible                          = 0x09CD; // bool
        constexpr uint32_t m_iszBaseClass                                   = 0x09D8; // CUtlSymbolLarge
        constexpr uint32_t m_iStartingMaxHealth                             = 0x09E0; // int32
        constexpr uint32_t m_iStartingMaxMana                               = 0x09E4; // int32
        constexpr uint32_t m_iStartingMana                                  = 0x09E8; // int32
        constexpr uint32_t m_iCurrentLevel                                  = 0x09EC; // int32
        constexpr uint32_t m_flMana                                         = 0x09F0; // float32
        constexpr uint32_t m_flBaseMaxMana                                  = 0x09F4; // float32
        constexpr uint32_t m_flMaxMana                                      = 0x09F8; // float32
        constexpr uint32_t m_flManaThinkRegen                               = 0x09FC; // float32
        constexpr uint32_t m_flBaseMaxHealth                                = 0x0A00; // float32
        constexpr uint32_t m_flHealthThinkRegen                             = 0x0A04; // float32
        constexpr uint32_t m_nHealthBarOffsetOverride                       = 0x0A08; // int32
        constexpr uint32_t m_nHealthBarOffset                               = 0x0A0C; // int32
        constexpr uint32_t m_bIsPhantom                                     = 0x0A10; // bool
        constexpr uint32_t m_bIsAncient                                     = 0x0A11; // bool
        constexpr uint32_t m_bIsBossCreature                                = 0x0A12; // bool
        constexpr uint32_t m_bIsNeutralUnitType                             = 0x0A13; // bool
        constexpr uint32_t m_bAutoAttacksByDefault                          = 0x0A14; // bool
        constexpr uint32_t m_bIsSummoned                                    = 0x0A15; // bool
        constexpr uint32_t m_bCanBeDominated                                = 0x0A16; // bool
        constexpr uint32_t m_bCanRespawn                                    = 0x0A17; // bool
        constexpr uint32_t m_bIsClone                                       = 0x0A18; // bool
        constexpr uint32_t m_bConsideredHero                                = 0x0A19; // bool
        constexpr uint32_t m_bUsesConstantGesture                           = 0x0A1A; // bool
        constexpr uint32_t m_bIsPlayingSingleForcedActivity                 = 0x0A1B; // bool
        constexpr uint32_t m_bHasUpgradeableAbilities                       = 0x0A1C; // bool
        constexpr uint32_t m_iBKBChargesUsed                                = 0x0A20; // int32
        constexpr uint32_t m_iAeonChargesUsed                               = 0x0A24; // int32
        constexpr uint32_t m_iRefresherChargesUsed                          = 0x0A28; // int32
        constexpr uint32_t m_flRefresherUseTime                             = 0x0A2C; // GameTime_t
        constexpr uint32_t m_flRefresherLastCooldown                        = 0x0A30; // float32
        constexpr uint32_t m_flLastDealtDamageTime                          = 0x0A34; // GameTime_t
        constexpr uint32_t m_iBotDebugData                                  = 0x0A38; // int32
        constexpr uint32_t m_bIsMoving                                      = 0x0A3C; // bool
        constexpr uint32_t m_flChannelMultiplier                            = 0x0BE0; // float32
        constexpr uint32_t m_bCanUseWards                                   = 0x0BE4; // bool
        constexpr uint32_t m_bCanUseAllItems                                = 0x0BE5; // bool
        constexpr uint32_t m_iLastAbilityPlayer                             = 0x0BE8; // PlayerID_t
        constexpr uint32_t m_bIsPhantomBlocker                              = 0x0BEC; // bool
        constexpr uint32_t m_bBlocksCreepSpawn                              = 0x0BED; // bool
        constexpr uint32_t m_bCanSellItems                                  = 0x0BEE; // bool
        constexpr uint32_t m_hNeutralSpawner                                = 0x0BF0; // CHandle< CDOTA_NeutralSpawner >
        constexpr uint32_t m_bTrackDamageTaken                              = 0x0BF4; // bool
        constexpr uint32_t m_nNextRegenThink                                = 0x0BF8; // GameTick_t
        constexpr uint32_t m_nNextModifierThink                             = 0x0BFC; // GameTick_t
        constexpr uint32_t m_nNextModelScaleThink                           = 0x0C00; // GameTick_t
        constexpr uint32_t m_nNextUnitThink                                 = 0x0C04; // GameTick_t
        constexpr uint32_t m_flManaRegen                                    = 0x0C08; // float32
        constexpr uint32_t m_flHealthRegen                                  = 0x0C0C; // float32
        constexpr uint32_t m_nTotalDamageTaken                              = 0x0C10; // int64
        constexpr uint32_t m_flHealthRegenCounter                           = 0x0C18; // float32
        constexpr uint32_t m_flManaRegenCounter                             = 0x0C1C; // float32
        constexpr uint32_t m_flAccumulatedHeal                              = 0x0C20; // float32
        constexpr uint32_t m_iBaseAttackSpeed                               = 0x0C24; // int32
        constexpr uint32_t m_iBaseDamageMin                                 = 0x0C28; // int32
        constexpr uint32_t m_iBaseDamageMax                                 = 0x0C2C; // int32
        constexpr uint32_t m_iAttackRange                                   = 0x0C30; // int32
        constexpr uint32_t m_iAttackRangeBuffer                             = 0x0C34; // int32
        constexpr uint32_t m_iMoveSpeed                                     = 0x0C38; // int32
        constexpr uint32_t m_flTurnRate                                     = 0x0C3C; // float32
        constexpr uint32_t m_iHasAggressiveStance                           = 0x0C40; // int32
        constexpr uint32_t m_bInAggressiveStance                            = 0x0C44; // bool
        constexpr uint32_t m_bInInjuredAggressiveStance                     = 0x0C45; // bool
        constexpr uint32_t m_flFollowRange                                  = 0x0C48; // float32
        constexpr uint32_t m_iAcquisitionRange                              = 0x0C4C; // int32
        constexpr uint32_t m_flAttackAnimationPoint                         = 0x0C50; // float32
        constexpr uint32_t m_flHullRadius                                   = 0x0C54; // float32
        constexpr uint32_t m_flCollisionPadding                             = 0x0C58; // float32
        constexpr uint32_t m_flTauntCooldown                                = 0x0C5C; // GameTime_t
        constexpr uint32_t m_flTauntCooldown2                               = 0x0C60; // GameTime_t
        constexpr uint32_t m_fRevealRadius                                  = 0x0C64; // float32
        constexpr uint32_t m_flProjectileCollisionSize                      = 0x0C68; // float32
        constexpr uint32_t m_ObstructionRelationshipClass                   = 0x0C6C; // ObstructionRelationshipClass_t
        constexpr uint32_t m_iszParticleFolder                              = 0x0C70; // CUtlSymbolLarge
        constexpr uint32_t m_iszGameSoundsFile                              = 0x0C78; // CUtlSymbolLarge
        constexpr uint32_t m_iszVoiceFile                                   = 0x0C80; // CUtlSymbolLarge
        constexpr uint32_t m_iszSoundSet                                    = 0x0C88; // CUtlSymbolLarge
        constexpr uint32_t m_iszSelectionGroup                              = 0x0C90; // CUtlSymbolLarge
        constexpr uint32_t m_iszAnimationModifier                           = 0x0C98; // CUtlSymbolLarge
        constexpr uint32_t m_flBaseAttackTime                               = 0x0CA8; // float32
        constexpr uint32_t m_iDayTimeVisionRange                            = 0x0CAC; // int32
        constexpr uint32_t m_iNightTimeVisionRange                          = 0x0CB0; // int32
        constexpr uint32_t m_fBotAttackDesire                               = 0x0CB4; // float32
        constexpr uint32_t m_iUnitRelationshipClass                         = 0x0CB8; // int32
        constexpr uint32_t m_flPhysicalArmorValue                           = 0x0CBC; // float32
        constexpr uint32_t m_flMagicalResistanceValue                       = 0x0CC0; // float32
        constexpr uint32_t m_iTeamName                                      = 0x0CC4; // int32
        constexpr uint32_t m_iAttackCapabilities                            = 0x0CC8; // int32
        constexpr uint32_t m_iSpecialAbility                                = 0x0CCC; // int32
        constexpr uint32_t m_iMoveCapabilities                              = 0x0CD0; // int32
        constexpr uint32_t m_iOriginalAttackCapabilities                    = 0x0CD4; // int32
        constexpr uint32_t m_iXPBounty                                      = 0x0CD8; // int32
        constexpr uint32_t m_iXPBountyExtra                                 = 0x0CDC; // int32
        constexpr uint32_t m_iGoldBountyMin                                 = 0x0CE0; // int32
        constexpr uint32_t m_iGoldBountyMax                                 = 0x0CE4; // int32
        constexpr uint32_t m_nFarmClaimPlayerID                             = 0x0CE8; // PlayerID_t
        constexpr uint32_t m_nPlayerOwnerID                                 = 0x0CEC; // PlayerID_t
        constexpr uint32_t m_iszAbilityList                                 = 0x0CF0; // CUtlSymbolLarge[40]
        constexpr uint32_t m_iAttackDamageType                              = 0x0E30; // int32
        constexpr uint32_t m_bIsIdle                                        = 0x0E34; // bool
        constexpr uint32_t m_bHold                                          = 0x0E35; // bool
        constexpr uint32_t m_bWasKilledPassively                            = 0x0E36; // bool
        constexpr uint32_t m_AngerTimer                                     = 0x0E38; // CountdownTimer
        constexpr uint32_t m_AlertTimer                                     = 0x0E50; // CountdownTimer
        constexpr uint32_t m_hAngerTarget                                   = 0x0E68; // CHandle< CBaseEntity >
        constexpr uint32_t m_hAlertTarget                                   = 0x0E6C; // CHandle< CBaseEntity >
        constexpr uint32_t m_hForceAttackTarget                             = 0x0E70; // CHandle< CBaseEntity >
        constexpr uint32_t m_bAllowAllyForceAttack                          = 0x0E74; // bool
        constexpr uint32_t m_vTargetLastKnownPosition                       = 0x0E78; // Vector
        constexpr uint32_t m_flLastDamageTime                               = 0x0EA0; // GameTime_t
        constexpr uint32_t m_flLastAttackTime                               = 0x0EA4; // GameTime_t
        constexpr uint32_t m_flTimeSinceLastAbilityNag                      = 0x0EA8; // GameTime_t
        constexpr uint32_t m_flLastTeleportTime                             = 0x0EAC; // GameTime_t
        constexpr uint32_t m_nUnitState64                                   = 0x0EB0; // uint64
        constexpr uint32_t m_vLastVisibilityChange                          = 0x0EB8; // GameTime_t[15]
        constexpr uint32_t m_bFirstSpawn                                    = 0x0F10; // bool
        constexpr uint32_t m_hAttackTarget                                  = 0x0F14; // CHandle< CBaseEntity >
        constexpr uint32_t m_hAggroTarget                                   = 0x0F18; // CHandle< CBaseEntity >
        constexpr uint32_t m_hCommandAttackTarget                           = 0x0F1C; // CHandle< CBaseEntity >
        constexpr uint32_t m_iszOriginalModel                               = 0x0F20; // CUtlSymbolLarge
        constexpr uint32_t m_nUnitModelVariant                              = 0x0F28; // int8
        constexpr uint32_t m_nUnitModelVariantCount                         = 0x0F29; // int8
        constexpr uint32_t m_bPseudoQueueOrders                             = 0x0F2A; // bool
        constexpr uint32_t m_bCastLocked                                    = 0x0F2B; // bool
        constexpr uint32_t m_flAttackRegulator                              = 0x0F48; // GameTime_t
        constexpr uint32_t m_flTimeDisparityTolerance                       = 0x0F4C; // float32
        constexpr uint32_t m_fAttackPhaseEndTime                            = 0x0F50; // GameTime_t
        constexpr uint32_t m_flPositionUpdateTime                           = 0x0F54; // GameTime_t
        constexpr uint32_t m_vLastPositionSent                              = 0x0F58; // Vector
        constexpr uint32_t m_iTaggedAsVisibleByTeam                         = 0x0F64; // int32
        constexpr uint32_t m_iIsControllableByPlayer64                      = 0x0F68; // uint64
        constexpr uint32_t m_nControllingPlayerID                           = 0x0F70; // PlayerID_t
        constexpr uint32_t m_bControllableByAllPlayers                      = 0x0F74; // bool
        constexpr uint32_t m_bRunAIWhenControllableByPlayer                 = 0x0F75; // bool
        constexpr uint32_t m_vecAbilities                                   = 0x0F78; // CNetworkUtlVectorBase< CHandle< CBaseEntity > >
        constexpr uint32_t m_associatedEmptyAbilities                       = 0x0F90; // CUtlVector< CHandle< CBaseEntity > >
        constexpr uint32_t m_hActiveAbility                                 = 0x0FA8; // CHandle< CBaseEntity >
        constexpr uint32_t m_vCursorLocation                                = 0x0FAC; // VectorWS
        constexpr uint32_t m_hCursorTarget                                  = 0x0FB8; // CHandle< CBaseEntity >
        constexpr uint32_t m_hOriginalCursorTarget                          = 0x0FBC; // CHandle< CBaseEntity >
        constexpr uint32_t m_bCursorTargetingNothing                        = 0x0FC0; // bool
        constexpr uint32_t m_ModifierManager                                = 0x0FC8; // CDOTA_ModifierManager
        constexpr uint32_t m_flInvisibilityLevel                            = 0x1330; // float32
        constexpr uint32_t m_iszMapUnitName                                 = 0x1338; // CUtlSymbolLarge
        constexpr uint32_t m_iszUnitName                                    = 0x1340; // CUtlSymbolLarge
        constexpr uint32_t m_iUnitNameIndex                                 = 0x1348; // int32
        constexpr uint32_t m_iDamageMin                                     = 0x134C; // int32
        constexpr uint32_t m_iDamageMax                                     = 0x1350; // int32
        constexpr uint32_t m_iDamageBonus                                   = 0x1354; // int32
        constexpr uint32_t m_bIsWaitingToSpawn                              = 0x1358; // bool
        constexpr uint32_t m_iLeashType                                     = 0x135C; // int32
        constexpr uint32_t m_iAggroType                                     = 0x1360; // int32
        constexpr uint32_t m_bCreepIgnoreAggro                              = 0x1364; // bool
        constexpr uint32_t m_bCreepFirstWave                                = 0x1365; // bool
        constexpr uint32_t m_bIsIllusion                                    = 0x1366; // bool
        constexpr uint32_t m_nUnitLabelIndex                                = 0x1367; // uint8
        constexpr uint32_t m_szScaleset                                     = 0x1368; // CUtlString
        constexpr uint32_t m_szUnitLabel                                    = 0x1370; // CUtlString
        constexpr uint32_t m_strAnimationModifier                           = 0x1378; // CUtlString
        constexpr uint32_t m_hOwnerNPC                                      = 0x1388; // CHandle< CBaseEntity >
        constexpr uint32_t m_locomotor                                      = 0x1390; // CLocomotionBase*
        constexpr uint32_t m_body                                           = 0x1398; // INextBotBody*
        constexpr uint32_t m_bNeverMoveToClearSpace                         = 0x13A0; // bool
        constexpr uint32_t m_hGoalEntity                                    = 0x13A4; // CHandle< CBaseEntity >
        constexpr uint32_t m_bMustReachEachGoalEntity                       = 0x13A8; // bool
        constexpr uint32_t m_vInitialGoalPosition                           = 0x13AC; // Vector
        constexpr uint32_t m_CurrentQueuedOrder                             = 0x13D0; // CUnitOrders
        constexpr uint32_t m_Inventory                                      = 0x1428; // CDOTA_UnitInventory
        constexpr uint32_t m_hItemToDrop                                    = 0x1520; // CHandle< CBaseEntity >
        constexpr uint32_t m_iCurShop                                       = 0x1524; // DOTA_SHOP_TYPE
        constexpr uint32_t m_hLastNearShop                                  = 0x1528; // CHandle< CBaseEntity >
        constexpr uint32_t m_szCurShopEntName                               = 0x1530; // CUtlSymbolLarge
        constexpr uint32_t m_bHasInventory                                  = 0x1538; // bool
        constexpr uint32_t m_flBaselineModelScale                           = 0x153C; // float32
        constexpr uint32_t m_fModelScaleMultiplier                          = 0x1540; // float32
        constexpr uint32_t m_fModelScaleMultiplierChangeStart               = 0x1544; // float32
        constexpr uint32_t m_fModelScaleMultiplierChangeTime                = 0x1548; // GameTime_t
        constexpr uint32_t m_flPreviousModelScale                           = 0x154C; // float32
        constexpr uint32_t m_fMaxModelScaleMultiplier                       = 0x1550; // float32
        constexpr uint32_t m_bIsCamped                                      = 0x1554; // bool
        constexpr uint32_t m_bIsReturningHome                               = 0x1555; // bool
        constexpr uint32_t m_bIgnoreHome                                    = 0x1556; // bool
        constexpr uint32_t m_bWantsToFlee                                   = 0x1557; // bool
        constexpr uint32_t m_bWakesNeutrals                                 = 0x1558; // bool
        constexpr uint32_t m_bNeutralIgnore                                 = 0x1559; // bool
        constexpr uint32_t m_bIdleAcquire                                   = 0x155A; // bool
        constexpr uint32_t m_bIdleAcquireForceSet                           = 0x155B; // bool
        constexpr uint32_t m_bCanFollowUnseenUnits                          = 0x155C; // bool
        constexpr uint32_t m_bExpired                                       = 0x155D; // bool
        constexpr uint32_t m_vCurrentMovementOrderDestination               = 0x1560; // Vector
        constexpr uint32_t m_vPreviousMovementOrderDestination              = 0x156C; // Vector
        constexpr uint32_t m_vResumePreviousMovementRequestLocation         = 0x1578; // Vector
        constexpr uint32_t m_bCurrentOrderIsMovement                        = 0x1584; // bool
        constexpr uint32_t m_bPreviousOrderIsMovement                       = 0x1585; // bool
        constexpr uint32_t m_bResumePreviousMovement                        = 0x1586; // bool
        constexpr uint32_t m_bIsPatrolling                                  = 0x1587; // bool
        constexpr uint32_t m_flCreationTime                                 = 0x1588; // GameTime_t
        constexpr uint32_t m_bTargetMovedOutOfRange                         = 0x158C; // bool
        constexpr uint32_t m_bChaseTargetMoves                              = 0x158D; // bool
        constexpr uint32_t m_flChaseDistance                                = 0x1590; // float32
        constexpr uint32_t m_hChaseEntity                                   = 0x1594; // CHandle< CBaseEntity >
        constexpr uint32_t m_ActivityModifiers                              = 0x1598; // CUtlVector< CUtlSymbol >
        constexpr uint32_t m_bActivityModifiersDirty                        = 0x15B0; // bool
        constexpr uint32_t m_ActivityModifiersFromScript                    = 0x15B8; // CUtlVector< CUtlSymbol >
        constexpr uint32_t m_flBlinkDaggerTime                              = 0x15D0; // GameTime_t
        constexpr uint32_t m_flAdditionalBattleMusicWeight                  = 0x15D4; // float32
        constexpr uint32_t m_bStolenScepter                                 = 0x15D8; // bool
        constexpr uint32_t m_bHasScepterCached                              = 0x15D9; // bool
        constexpr uint32_t m_bHasShardCached                                = 0x15DA; // bool
        constexpr uint32_t m_LocalNPCObstructionsCache                      = 0x15E0; // CLocalNPCObstructionsCache
        constexpr uint32_t m_flCritBashFailUntil                            = 0x1620; // GameTime_t
        constexpr uint32_t m_flAttackTimeLostToLastTick                     = 0x1624; // float32
        constexpr uint32_t m_flAttackTimeAtLastTick                         = 0x1628; // float32
        constexpr uint32_t m_flCompanionDistance                            = 0x162C; // float32
        constexpr uint32_t m_bIsPartyCompanion                              = 0x1630; // bool
        constexpr uint32_t m_bCanPartyCompanionAttack                       = 0x1631; // bool
        constexpr uint32_t m_CompanionEntity                                = 0x1634; // CHandle< CBaseEntity >
        constexpr uint32_t m_bFacePlayer                                    = 0x1638; // bool
        constexpr uint32_t m_flLastIdleChangeTime                           = 0x163C; // GameTime_t
        constexpr uint32_t m_bUseNeutralCreepBehavior                       = 0x1640; // bool
        constexpr uint32_t m_bHasBuiltWearableSpawnList                     = 0x1668; // bool
        constexpr uint32_t m_nFoWFadeStartTime                              = 0x166C; // GameTick_t[15]
        constexpr uint32_t m_nFOWVisibilityRadius                           = 0x16A8; // int32
        constexpr uint32_t m_vFOWOriginOverride                             = 0x16AC; // VectorWS
        constexpr uint32_t m_iTeamViewerID                                  = 0x16B8; // int32
        constexpr uint32_t m_strLastKillerAbility                           = 0x16C0; // CUtlString
        constexpr uint32_t m_anglediff                                      = 0x16C8; // int32
        constexpr uint32_t m_NetworkActivity                                = 0x16CC; // int32
        constexpr uint32_t m_NetworkSequenceIndex                           = 0x16D0; // int32
        constexpr uint32_t m_bShouldDoFlyHeightVisual                       = 0x16D4; // bool
        constexpr uint32_t m_flStartSequenceCycle                           = 0x16D8; // float32
        constexpr uint32_t m_bMidLoading                                    = 0x16DC; // bool
        constexpr uint32_t m_hTutorialSpawner                               = 0x16E0; // CHandle< CDOTA_ScriptedSpawner >
        constexpr uint32_t m_AngerCooldownTimer                             = 0x16E8; // CountdownTimer
        constexpr uint32_t m_iProjectileMoveSpeed                           = 0x1700; // int32
        constexpr uint32_t m_iszAutoAttackRangedParticle                    = 0x1708; // CUtlSymbolLarge
        constexpr uint32_t m_nPoseParameterTurn                             = 0x1710; // int32
        constexpr uint32_t m_nPoseParameterRun                              = 0x1714; // int32
        constexpr uint32_t m_flLean                                         = 0x1718; // float32
        constexpr uint32_t m_flRun                                          = 0x171C; // float32
        constexpr uint32_t m_CustomHealthLabel                              = 0x1720; // char[256]
        constexpr uint32_t m_CustomHealthLabelColor                         = 0x1820; // Color
        constexpr uint32_t m_nWearableDefIndex                              = 0x1824; // item_definition_index_t
        constexpr uint32_t m_nArcanaLevel                                   = 0x1828; // int8
        constexpr uint32_t m_nDefaultArcanaLevel                            = 0x1829; // int8
        constexpr uint32_t m_defaultColorGemColor                           = 0x182A; // Color
        constexpr uint32_t m_bDisableDamageDisplay                          = 0x182E; // bool
        constexpr uint32_t m_gibTintColor                                   = 0x1830; // Color
        constexpr uint32_t m_flPathfindingSearchDepthScale                  = 0x1834; // float32
        constexpr uint32_t m_ActivitiesStarted                              = 0x1838; // CUtlVector< int32 >
        constexpr uint32_t m_hIllusionOriginal                              = 0x1850; // CHandle< CBaseEntity >
        constexpr uint32_t m_hDirectionalRangedFakeTarget                   = 0x1854; // CHandle< CDOTA_BaseNPC >
        constexpr uint32_t m_bShouldComputeRemainingPathLength              = 0x1880; // bool
        constexpr uint32_t m_flRemainingPathLength                          = 0x1884; // float32
        constexpr uint32_t m_AbilitiesPendingDelete                         = 0x18B0; // CUtlVector< CHandle< CBaseEntity > >
    }

    // size 0x7FF9
    namespace CDOTA_BaseNPC_Hero {
        constexpr uint32_t m_flStrength                                     = 0x1960; // float32
        constexpr uint32_t m_flAgility                                      = 0x1964; // float32
        constexpr uint32_t m_flIntellect                                    = 0x1968; // float32
        constexpr uint32_t m_flStrengthTotal                                = 0x196C; // float32
        constexpr uint32_t m_flAgilityTotal                                 = 0x1970; // float32
        constexpr uint32_t m_flIntellectTotal                               = 0x1974; // float32
        constexpr uint32_t m_iRecentDamage                                  = 0x1978; // int32
        constexpr uint32_t m_iPrimaryAttribute                              = 0x197C; // int32
        constexpr uint32_t m_flDeathTime                                    = 0x1980; // GameTime_t
        constexpr uint32_t m_flLastDispellTime                              = 0x1984; // GameTime_t
        constexpr uint32_t m_flStrengthGain                                 = 0x1988; // float32
        constexpr uint32_t m_flAgilityGain                                  = 0x198C; // float32
        constexpr uint32_t m_flIntellectGain                                = 0x1990; // float32
        constexpr uint32_t m_flLastSuggestionTime                           = 0x1994; // float32
        constexpr uint32_t m_bItemsAddedToLoadout                           = 0x1998; // bool
        constexpr uint32_t m_bPregameItemsAddedToLoadout                    = 0x1999; // bool
        constexpr uint32_t m_hNewARDMHero                                   = 0x199C; // CHandle< CBaseEntity >
        constexpr uint32_t m_fBuybackCooldown                               = 0x19A0; // GameTime_t
        constexpr uint32_t m_fBuybackGoldLimit                              = 0x19A4; // GameTime_t
        constexpr uint32_t m_nLastHealedAmount                              = 0x19A8; // int32
        constexpr uint32_t m_flLastHealedTime                               = 0x19AC; // float32
        constexpr uint32_t m_hLastHealEntity                                = 0x19B0; // CHandle< CBaseEntity >
        constexpr uint32_t m_vRespawnPosition                               = 0x19B4; // Vector
        constexpr uint32_t m_HeroDamageInfoArray                            = 0x19C0; // CUtlVector< CDOTA_BaseNPC_Hero::sHeroDamageInfo >
        constexpr uint32_t m_vecRecentModifiers                             = 0x19D8; // CUtlVector< CDOTA_BaseNPC_Hero::sHeroRecentModifierInfo >
        constexpr uint32_t m_fMostRecentDamageTime                          = 0x19F0; // GameTime_t
        constexpr uint32_t m_iAbilityPoints                                 = 0x19F4; // int32
        constexpr uint32_t m_iTotalAbilityPoints                            = 0x19F8; // int32
        constexpr uint32_t m_iCurrentXP                                     = 0x19FC; // int32
        constexpr uint32_t m_flRespawnTime                                  = 0x1A00; // GameTime_t
        constexpr uint32_t m_flRespawnTimePenalty                           = 0x1A04; // float32
        constexpr uint32_t m_flTimeUntilRespawn                             = 0x1A08; // float32
        constexpr uint32_t m_flScriptRespawnTime                            = 0x1A0C; // float32
        constexpr uint32_t m_flPendingRespawnTime                           = 0x1A10; // float32
        constexpr uint32_t m_bScriptDisableRespawns                         = 0x1A14; // bool
        constexpr uint32_t m_iPlayerID                                      = 0x1A18; // PlayerID_t
        constexpr uint32_t m_iHeroFacetKey                                  = 0x1A20; // HeroFacetKey_t
        constexpr uint32_t m_iEconSpecifyingPlayerID                        = 0x1A28; // PlayerID_t
        constexpr uint32_t m_iHeroID                                        = 0x1A2C; // HeroID_t
        constexpr uint32_t m_hReplicatingOtherHeroModel                     = 0x1A30; // CHandle< CDOTA_BaseNPC_Hero >
        constexpr uint32_t m_RespawnMusicTimer                              = 0x1A78; // CountdownTimer
        constexpr uint32_t m_HeroKillTimer                                  = 0x1A90; // CountdownTimer
        constexpr uint32_t m_MultipleHeroKillTimer                          = 0x1AA8; // CountdownTimer
        constexpr uint32_t m_MultipleLastHitTimer                           = 0x1AC0; // CountdownTimer
        constexpr uint32_t m_iMultipleKillCount                             = 0x1AD8; // int32
        constexpr uint32_t m_flKillStreakStartTime                          = 0x1ADC; // float32
        constexpr uint32_t m_bDisableWearables                              = 0x1AE0; // bool
        constexpr uint32_t m_hTogglableWearable                             = 0x1AE4; // CHandle< CDOTAWearableItem >[103]
        constexpr uint32_t m_KillInfo                                       = 0x1C80; // CDOTA_BaseNPC_Hero::KillInfo_t
        constexpr uint32_t m_DirectorAbilityActivity                        = 0x1CA0; // CountdownTimer
        constexpr uint32_t m_bReincarnating                                 = 0x1CB8; // bool
        constexpr uint32_t m_bCustomKillEffect                              = 0x1CB9; // bool
        constexpr uint32_t m_flSpawnedAt                                    = 0x1CBC; // GameTime_t
        constexpr uint32_t m_hFacetAbilities                                = 0x1CC0; // CNetworkUtlVectorBase< CHandle< CBaseEntity > >
        constexpr uint32_t m_vecHiddenLoadoutSlots                          = 0x1CD8; // CNetworkUtlVectorBase< int32 >
        constexpr uint32_t m_PurchaseItemTimer                              = 0x1CF0; // CountdownTimer
        constexpr uint32_t m_NeutralItemTimer                               = 0x1D08; // CountdownTimer
        constexpr uint32_t m_RetrieveItemsFromStashTimer                    = 0x1D20; // CountdownTimer
        constexpr uint32_t m_RequestGoToSecretShopTimer                     = 0x1D38; // CountdownTimer
        constexpr uint32_t m_iNextItemToPurchase                            = 0x1D50; // int32
        constexpr uint32_t m_bDoesNextItemCompleteRecipe                    = 0x1D54; // bool
        constexpr uint32_t m_Loadout                                        = 0x1D58; // CUtlVector< sLoadoutItem >
        constexpr uint32_t m_BuildingOrBuilt                                = 0x1D70; // CUtlVector< std::pair< AbilityID_t, bool > >
        constexpr uint32_t m_TPScroll                                       = 0x1D88; // sLoadoutItem
        constexpr uint32_t m_Dust                                           = 0x1DA0; // sLoadoutItem
        constexpr uint32_t m_Gem                                            = 0x1DB8; // sLoadoutItem
        constexpr uint32_t m_SentryWard                                     = 0x1DD0; // sLoadoutItem
        constexpr uint32_t m_ObserverWard                                   = 0x1DE8; // sLoadoutItem
        constexpr uint32_t m_bAutoPurchaseItems                             = 0x1E00; // bool
        constexpr uint32_t m_bBuybackDisabled                               = 0x1E01; // bool
        constexpr uint32_t m_hPets                                          = 0x1E08; // CUtlVector< CHandle< CDOTA_BaseNPC_Pet > >
        constexpr uint32_t m_bPreventPetSpawn                               = 0x1E20; // bool
        constexpr uint32_t m_MusicProbabilityGank                           = 0x1E28; // CDOTAMusicProbabilityEntry
        constexpr uint32_t m_strCustomKillEffect                            = 0x1E78; // CUtlString
        constexpr uint32_t m_strCustomHexModel                              = 0x1E80; // CUtlString
        constexpr uint32_t m_nKillStreakFX                                  = 0x1E88; // ParticleIndex_t
        constexpr uint32_t m_vecItemPurchaseHistory                         = 0x1E90; // CUtlVector< sAcquireHistory >
        constexpr uint32_t m_vecAbilitySkillHistory                         = 0x1EA8; // CUtlVector< sAcquireHistory >
        constexpr uint32_t m_vecNeutralItemEquippedHistory                  = 0x1EC0; // CUtlVector< sAcquireHistory >
        constexpr uint32_t m_vecExpiredIllusions                            = 0x1EF0; // CUtlVector< CHandle< CDOTA_BaseNPC_Hero > >
        constexpr uint32_t m_flLastTimeLookedAtByDirector                   = 0x1F0C; // float32
    }

    // size 0x7FF9
    namespace CDOTA_BaseNPC_Tower {
        constexpr uint32_t m_OnTowerKilled                                  = 0x19E0; // CEntityIOOutput
        constexpr uint32_t m_hTowerAttackTarget                             = 0x1A08; // CHandle< CBaseEntity >
        constexpr uint32_t m_hTowerHighFiveTarget                           = 0x1A0C; // CHandle< CBaseEntity >
    }

    // size 0x7FF9
    namespace CDOTA_BaseNPC_Building {
        constexpr uint32_t m_iDamageLevel                                   = 0x18C8; // int32
        constexpr uint32_t m_nFXIndex                                       = 0x18D0; // CStrongHandle< InfoForResourceTypeIParticleSystemDefinition >
        constexpr uint32_t m_nFXIndexDestruction                            = 0x18D8; // CStrongHandle< InfoForResourceTypeIParticleSystemDefinition >
        constexpr uint32_t m_angInitialAngles                               = 0x18E0; // QAngle
        constexpr uint32_t m_hHeroStatueSequence                            = 0x18EC; // HSequence
        constexpr uint32_t m_hConstantLayerSequence                         = 0x18F0; // HSequence
        constexpr uint32_t m_fHeroStatueCycle                               = 0x18F4; // float32
        constexpr uint32_t m_iHeroStatueStatusEffectIndex                   = 0x18F8; // int32
        constexpr uint32_t m_bHeroStatue                                    = 0x18FC; // bool
        constexpr uint32_t m_bBattleCup                                     = 0x18FD; // bool
        constexpr uint32_t m_HeroStatueInscription                          = 0x18FE; // char[32]
        constexpr uint32_t m_iHeroStatueOwnerPlayerID                       = 0x1920; // PlayerID_t
        constexpr uint32_t m_ParticleTintColor                              = 0x1924; // Color
        constexpr uint32_t m_sDestroySnd                                    = 0x1928; // CUtlSymbolLarge
        constexpr uint32_t m_sDmgLvl1Snd                                    = 0x1930; // CUtlSymbolLarge
        constexpr uint32_t m_sDmgLvl2Snd                                    = 0x1938; // CUtlSymbolLarge
        constexpr uint32_t m_iszLinkedUnit                                  = 0x1940; // CUtlSymbolLarge
        constexpr uint32_t m_iszAmbientEffectName                           = 0x1948; // CUtlSymbolLarge
        constexpr uint32_t m_iszDestructionEffectName                       = 0x1950; // CUtlSymbolLarge
        constexpr uint32_t m_iszDamageModelLevel1                           = 0x1958; // CUtlSymbolLarge
        constexpr uint32_t m_iszDamageModelLevel2                           = 0x1960; // CUtlSymbolLarge
        constexpr uint32_t m_iszDamageEffectLevel1                          = 0x1968; // CUtlSymbolLarge
        constexpr uint32_t m_iszDamageEffectLevel2                          = 0x1970; // CUtlSymbolLarge
        constexpr uint32_t m_flDamageThresholdLevel1                        = 0x1978; // float32
        constexpr uint32_t m_flDamageThresholdLevel2                        = 0x197C; // float32
        constexpr uint32_t m_bVulnerableOnCreepSpawn                        = 0x1980; // bool
        constexpr uint32_t m_bHasOverriddenDestructionEffect                = 0x1981; // bool
        constexpr uint32_t m_iUpgradeIdentifier                             = 0x1984; // int32
        constexpr uint32_t m_iInvulnCount                                   = 0x1988; // int32
        constexpr uint32_t m_iPlayerOwner                                   = 0x198C; // int32
        constexpr uint32_t m_bIsDireSide                                    = 0x1990; // bool
        constexpr uint32_t m_Lane                                           = 0x1994; // DOTA_LANE
        constexpr uint32_t m_fAmountAlongLane                               = 0x1998; // float32[2]
        constexpr uint32_t m_vOverrideInitialAngles                         = 0x19A0; // Vector
        constexpr uint32_t m_vOverrideInitialAnglesBG                       = 0x19AC; // Vector
        constexpr uint32_t m_nOverrideInitialAngles                         = 0x19B8; // int32
        constexpr uint32_t m_IdleRareAnimationTime                          = 0x19C0; // CountdownTimer
        constexpr uint32_t m_nFoWTeam                                       = 0x19D8; // FowCustomTeams_t
    }

    // size 0x7FF9
    namespace CDOTABaseAbility {
        constexpr uint32_t m_iAbilityIndex                                  = 0x04F0; // int32
        constexpr uint32_t m_nStolenActivity                                = 0x04F4; // int32
        constexpr uint32_t m_bChanneling                                    = 0x04F8; // bool
        constexpr uint32_t m_bRedirected                                    = 0x04F9; // bool
        constexpr uint32_t m_bRefCountsModifiers                            = 0x04FA; // bool
        constexpr uint32_t m_iModifierRefCount                              = 0x04FC; // int32
        constexpr uint32_t m_bWantsToNeutralCast                            = 0x0500; // bool
        constexpr uint32_t m_hNeutralCastTarget                             = 0x0504; // CHandle< CBaseEntity >
        constexpr uint32_t m_bServerOnlyAbility                             = 0x0508; // bool
        constexpr uint32_t m_bGrantedAbilityChargesFromScepter              = 0x0509; // bool
        constexpr uint32_t m_bGrantedAbilityChargesFromShard                = 0x050A; // bool
        constexpr uint32_t m_bIsDefaultHeroAbility                          = 0x050B; // bool
        constexpr uint32_t m_bConsiderOvershootInGetCastRange               = 0x050C; // bool
        constexpr uint32_t m_flExtendChannelTime                            = 0x0510; // float32
        constexpr uint32_t m_bDisableSharedCooldown                         = 0x0514; // bool
        constexpr uint32_t m_bHidden                                        = 0x0515; // bool
        constexpr uint32_t m_bActivated                                     = 0x0516; // bool
        constexpr uint32_t m_nAbilityBarType                                = 0x0518; // AbilityBarType_t
        constexpr uint32_t m_iDirtyButtons                                  = 0x051C; // int32
        constexpr uint32_t m_iLevel                                         = 0x0520; // int32
        constexpr uint32_t m_bToggleState                                   = 0x0524; // bool
        constexpr uint32_t m_bInAbilityPhase                                = 0x0525; // bool
        constexpr uint32_t m_flAbilityMuteDuration                          = 0x0528; // float32
        constexpr uint32_t m_fCooldown                                      = 0x052C; // float32
        constexpr uint32_t m_flCooldownLength                               = 0x0530; // float32
        constexpr uint32_t m_iManaCost                                      = 0x0534; // int32
        constexpr uint32_t m_bAutoCastState                                 = 0x0538; // bool
        constexpr uint32_t m_bAltCastState                                  = 0x0539; // bool
        constexpr uint32_t m_flChannelStartTime                             = 0x053C; // GameTime_t
        constexpr uint32_t m_flCastStartTime                                = 0x0540; // GameTime_t
        constexpr uint32_t m_bInIndefiniteCooldown                          = 0x0544; // bool
        constexpr uint32_t m_bFrozenCooldown                                = 0x0545; // bool
        constexpr uint32_t m_nFrozenCooldownStack                           = 0x0548; // int32
        constexpr uint32_t m_flOverrideCastPoint                            = 0x054C; // float32
        constexpr uint32_t m_bStolen                                        = 0x0550; // bool
        constexpr uint32_t m_bReplicated                                    = 0x0551; // bool
        constexpr uint32_t m_bStealable                                     = 0x0552; // bool
        constexpr uint32_t m_nAbilityCurrentCharges                         = 0x0554; // int32
        constexpr uint32_t m_fAbilityChargeRestoreTimeRemaining             = 0x0558; // float32
        constexpr uint32_t m_bUpgradeRecommended                            = 0x055C; // bool
        constexpr uint32_t m_nMaxLevelOverride                              = 0x0560; // int32
        constexpr uint32_t m_nRequiredLevelOverride                         = 0x0564; // int32
        constexpr uint32_t m_nLevelsBetweenUpgradesOverride                 = 0x0568; // int32
        constexpr uint32_t m_nHeroFacetKey                                  = 0x0570; // HeroFacetKey_t
        constexpr uint32_t m_flTotalExtendedChannelTime                     = 0x0578; // float32
        constexpr uint32_t m_bGrantedByFacet                                = 0x057C; // bool
        constexpr uint32_t m_bReflection                                    = 0x057D; // bool
        constexpr uint32_t m_pReflectionSourceAbility                       = 0x0580; // CHandle< CBaseEntity >
        constexpr uint32_t m_hHiddenAbilityForDisplay                       = 0x0584; // CHandle< CBaseEntity >
        constexpr uint32_t m_hReflectionCause                               = 0x0588; // CHandle< CBaseEntity >
        constexpr uint32_t m_nBackedByEconItemIndex                         = 0x05B8; // item_definition_index_t
        constexpr uint32_t m_bAltCastOrdered                                = 0x05C9; // bool
    }

    // size 0x7FF9
    namespace CDOTA_Item {
        constexpr uint32_t m_iState                                         = 0x05D0; // int32
        constexpr uint32_t m_CastAnimation                                  = 0x05D4; // int32
        constexpr uint32_t m_bCombinable                                    = 0x05D8; // bool
        constexpr uint32_t m_bPermanent                                     = 0x05D9; // bool
        constexpr uint32_t m_bStackable                                     = 0x05DA; // bool
        constexpr uint32_t m_iStackableMax                                  = 0x05DC; // int32
        constexpr uint32_t m_bRecipe                                        = 0x05E0; // bool
        constexpr uint32_t m_bRecipeConsumesCharges                         = 0x05E1; // bool
        constexpr uint32_t m_iSharability                                   = 0x05E4; // int32
        constexpr uint32_t m_bDroppable                                     = 0x05E8; // bool
        constexpr uint32_t m_bPurchasable                                   = 0x05E9; // bool
        constexpr uint32_t m_bSellable                                      = 0x05EA; // bool
        constexpr uint32_t m_bInitiallySellable                             = 0x05EB; // bool
        constexpr uint32_t m_bForceUnsellable                               = 0x05EC; // bool
        constexpr uint32_t m_bRequiresCharges                               = 0x05ED; // bool
        constexpr uint32_t m_bKillable                                      = 0x05EE; // bool
        constexpr uint32_t m_bGloballyCombinable                            = 0x05EF; // bool
        constexpr uint32_t m_bDisassemblable                                = 0x05F0; // bool
        constexpr uint32_t m_bNeverDisassemble                              = 0x05F1; // bool
        constexpr uint32_t m_bIsTempestDoubleClonable                       = 0x05F2; // bool
        constexpr uint32_t m_bIsNeutralActiveDrop                           = 0x05F3; // bool
        constexpr uint32_t m_bIsNeutralPassiveDrop                          = 0x05F4; // bool
        constexpr uint32_t m_nNeutralDropTeam                               = 0x05F8; // int32
        constexpr uint32_t m_bAlertable                                     = 0x05FC; // bool
        constexpr uint32_t m_iInitialCharges                                = 0x0600; // int32
        constexpr uint32_t m_bCastOnPickup                                  = 0x0604; // bool
        constexpr uint32_t m_bOnlyPlayerHeroPickup                          = 0x0605; // bool
        constexpr uint32_t m_bCreepHeroPickup                               = 0x0606; // bool
        constexpr uint32_t m_bCanBeUsedOutOfInventory                       = 0x0607; // bool
        constexpr uint32_t m_bItemEnabled                                   = 0x0608; // bool
        constexpr uint32_t m_flEnableTime                                   = 0x060C; // GameTime_t
        constexpr uint32_t m_flReclaimTime                                  = 0x0610; // GameTime_t
        constexpr uint32_t m_bCanBeConsumed                                 = 0x0614; // bool
        constexpr uint32_t m_bDisplayOwnership                              = 0x0615; // bool
        constexpr uint32_t m_bShowOnMinimap                                 = 0x0616; // bool
        constexpr uint32_t m_flMinimapIconSize                              = 0x0618; // float32
        constexpr uint32_t m_bIsUpgradeable                                 = 0x061C; // bool
        constexpr uint32_t m_nUpgradeProgress                               = 0x0620; // int32
        constexpr uint32_t m_nUpgradeGoal                                   = 0x0624; // int32
        constexpr uint32_t m_vecPreGameTransferPlayerIDs                    = 0x0628; // CNetworkUtlVectorBase< uint8 >
        constexpr uint32_t m_bStackWithOtherOwners                          = 0x0640; // bool
        constexpr uint32_t m_bTemporarilyUncombinable                       = 0x0641; // bool
        constexpr uint32_t m_bHasCommentedOnEquip                           = 0x0642; // bool
        constexpr uint32_t m_iDeclarationFlags                              = 0x0644; // int32
        constexpr uint32_t m_bCreatedByDisassemble                          = 0x0648; // bool
        constexpr uint32_t m_bHasMixedOwnership                             = 0x0649; // bool
        constexpr uint32_t m_bIsClonedItemProxy                             = 0x064A; // bool
        constexpr uint32_t m_bNeutralItemRequestDrop                        = 0x064B; // bool
        constexpr uint32_t m_flPurchaseTime                                 = 0x064C; // GameTime_t
        constexpr uint32_t m_flAssembledTime                                = 0x0650; // GameTime_t
        constexpr uint32_t m_iCurrentCharges                                = 0x0654; // int32
        constexpr uint32_t m_iValuelessCharges                              = 0x0658; // int32
        constexpr uint32_t m_iSecondaryCharges                              = 0x065C; // int32
        constexpr uint32_t m_bCombineLocked                                 = 0x0660; // bool
        constexpr uint32_t m_bMarkForSell                                   = 0x0661; // bool
        constexpr uint32_t m_hContainer                                     = 0x0664; // CHandle< CDOTA_Item_Physical >
        constexpr uint32_t m_iPlayerOwnerID                                 = 0x0668; // PlayerID_t
        constexpr uint32_t m_bPurchasedWhileDead                            = 0x066C; // bool
        constexpr uint32_t m_nCombineVersion                                = 0x0670; // int32
    }

    // size 0x7FF9
    namespace CDOTA_Buff {
        constexpr uint32_t m_bIsAura                                        = 0x0000; // bitfield:1
        constexpr uint32_t m_bIsAuraActiveOnDeath                           = 0x0000; // bitfield:1
        constexpr uint32_t m_bMarkedForDeletion                             = 0x0000; // bitfield:1
        constexpr uint32_t m_bAuraIsHeal                                    = 0x0000; // bitfield:1
        constexpr uint32_t m_bProvidedByAura                                = 0x0000; // bitfield:1
        constexpr uint32_t m_bCurrentlyInAuraRange                          = 0x0000; // bitfield:1
        constexpr uint32_t m_name                                           = 0x0028; // CUtlSymbolLarge
        constexpr uint32_t m_iszModifierAura                                = 0x0038; // CUtlSymbolLarge
        constexpr uint32_t m_iSerialNumber                                  = 0x0048; // int32
        constexpr uint32_t m_iStringIndex                                   = 0x004C; // int32
        constexpr uint32_t m_iIndex                                         = 0x0050; // int32
        constexpr uint32_t m_flCreationTime                                 = 0x0054; // GameTime_t
        constexpr uint32_t m_iCreationFrame                                 = 0x0058; // int32
        constexpr uint32_t m_flLastAppliedTime                              = 0x005C; // GameTime_t
        constexpr uint32_t m_flDuration                                     = 0x0060; // float32
        constexpr uint32_t m_flDieTime                                      = 0x0064; // GameTime_t
        constexpr uint32_t m_hCaster                                        = 0x0068; // CHandle< CBaseEntity >
        constexpr uint32_t m_hAbility                                       = 0x006C; // CHandle< CBaseEntity >
        constexpr uint32_t m_hParent                                        = 0x0070; // CHandle< CBaseEntity >
        constexpr uint32_t m_hDuplicationSource                             = 0x0074; // CHandle< CBaseEntity >
        constexpr uint32_t m_hAuraOwner                                     = 0x0078; // CHandle< CBaseEntity >
        constexpr uint32_t m_iStackCount                                    = 0x007C; // int32
        constexpr uint32_t m_iAuraSearchTeam                                = 0x0080; // int16
        constexpr uint32_t m_iAuraSearchType                                = 0x0082; // int16
        constexpr uint32_t m_iAuraSearchFlags                               = 0x0084; // int32
        constexpr uint32_t m_flAuraRadius                                   = 0x0088; // float32
        constexpr uint32_t m_iTeam                                          = 0x008C; // int32
        constexpr uint32_t m_iAttributes                                    = 0x0090; // int32
        constexpr uint32_t m_iPaddingToMakeSchemaHappy2                     = 0x0094; // int16
        constexpr uint32_t m_bPurgedDestroy                                 = 0x0097; // bool
        constexpr uint32_t m_flPreviousTick                                 = 0x0098; // GameTime_t
        constexpr uint32_t m_flThinkInterval                                = 0x009C; // float32
        constexpr uint32_t m_flThinkTimeAccumulator                         = 0x00A0; // float32
        constexpr uint32_t m_iParticles                                     = 0x00A8; // CUtlVector< CDOTA_BuffParticle >
        constexpr uint32_t m_hAuraUnits                                     = 0x00C0; // CUtlVector< CHandle< CBaseEntity > >
        constexpr uint32_t m_hScriptScope                                   = 0x1918; // HSCRIPT
    }

    // size 0x7FF9
    namespace CDOTA_Modifier_Lua {
        constexpr uint32_t m_bHasCustomTransmitterData                      = 0x19E8; // bool
    }

    // size 0x7FF9
    namespace CDOTA_ModifierManager {
        constexpr uint32_t m_bCompactBuffListPending                        = 0x0028; // bool
        constexpr uint32_t m_nHasTruesightForTeam                           = 0x0350; // uint16
        constexpr uint32_t m_nHasTruesightForTeamValid                      = 0x0352; // uint16
        constexpr uint32_t m_nProvidesFOWPositionForTeam                    = 0x0354; // uint16
        constexpr uint32_t m_nProvidesFOWPositionForTeamValid               = 0x0356; // uint16
        constexpr uint32_t m_iBuffIndex                                     = 0x0358; // int32
        constexpr uint32_t m_iLockRefCount                                  = 0x035C; // int32
    }

    // size 0x7FF9
    namespace CDOTA_UnitInventory {
        constexpr uint32_t m_SharedCooldownList                             = 0x0008; // CUtlVector< sSharedCooldownInfo >
        constexpr uint32_t m_hItems                                         = 0x0020; // CNetworkUtlVectorBase< CHandle< CBaseEntity > >
        constexpr uint32_t m_bItemQueried                                   = 0x0088; // bool[27]
        constexpr uint32_t m_iParity                                        = 0x00A4; // int32
        constexpr uint32_t m_hInventoryParent                               = 0x00A8; // CHandle< CBaseEntity >
        constexpr uint32_t m_bIsActive                                      = 0x00AC; // bool
        constexpr uint32_t m_bStashEnabled                                  = 0x00AD; // bool
        constexpr uint32_t m_hTransientCastItem                             = 0x00B0; // CHandle< CBaseEntity >
    }

    // size 0x7FF9
    namespace CDOTAGameRules {
        constexpr uint32_t m_nRuneCycle                                     = 0x0110; // int32
        constexpr uint32_t m_nNextPowerRuneType                             = 0x0114; // int32
        constexpr uint32_t m_nNextPowerRuneSpawnIndex                       = 0x0118; // int32
        constexpr uint32_t m_flPauseTime                                    = 0x0120; // float64
        constexpr uint32_t m_pausingPlayerId                                = 0x0128; // PlayerID_t
        constexpr uint32_t m_unpausingPlayerId                              = 0x012C; // PlayerID_t
        constexpr uint32_t m_fPauseRawTime                                  = 0x0130; // float32
        constexpr uint32_t m_fPauseCurTime                                  = 0x0134; // float32
        constexpr uint32_t m_fUnpauseRawTime                                = 0x0138; // float32
        constexpr uint32_t m_fUnpauseCurTime                                = 0x013C; // float32
        constexpr uint32_t m_nPausesRemaining                               = 0x0140; // int32[64]
        constexpr uint32_t m_nLastPauseTime                                 = 0x0240; // float32[64]
        constexpr uint32_t m_iMiscHeroPickCounter                           = 0x0348; // int32
        constexpr uint32_t m_hEndGameCinematicEntity                        = 0x034C; // CHandle< CBaseEntity >
        constexpr uint32_t m_EndGameCinematicTimer                          = 0x0350; // CountdownTimer
        constexpr uint32_t m_hOverlayHealthBarUnit                          = 0x0368; // CHandle< CDOTA_BaseNPC >
        constexpr uint32_t m_nOverlayHealthBarType                          = 0x036C; // int32
        constexpr uint32_t m_bIsInCinematicMode                             = 0x0370; // bool
        constexpr uint32_t m_bIsInClientSideCinematicMode                   = 0x0371; // bool
        constexpr uint32_t m_bFreeCourierMode                               = 0x0372; // bool
        constexpr uint32_t m_nStartingGold                                  = 0x0374; // int32
        constexpr uint32_t m_nGoldPerTick                                   = 0x0378; // int32
        constexpr uint32_t m_flGoldTickTime                                 = 0x037C; // float32
        constexpr uint32_t m_bEnableSuggestAbilities                        = 0x0380; // bool
        constexpr uint32_t m_bEnableSuggestItems                            = 0x0381; // bool
        constexpr uint32_t m_unFanfareGoodGuys                              = 0x03A0; // uint32
        constexpr uint32_t m_unFanfareBadGuys                               = 0x03A4; // uint32
        constexpr uint32_t m_flFanfareTime                                  = 0x03A8; // GameTime_t
        constexpr uint32_t m_bSpeechUseSpawnInsteadOfRespawnConcept         = 0x03AC; // bool
        constexpr uint32_t m_bSpeechSendTeamSpeaksToSpectators              = 0x03AD; // bool
        constexpr uint32_t m_bIgnoreLobbyTeamsInCustomGames                 = 0x03AE; // bool
        constexpr uint32_t m_nCustomGameBansPerTeam                         = 0x03B0; // int32
        constexpr uint32_t m_iFOWDefeatedTempViewer                         = 0x03B4; // int32
        constexpr uint32_t m_nGameState                                     = 0x0400; // int32
        constexpr uint32_t m_nHeroPickState                                 = 0x0404; // DOTA_HeroPickState
        constexpr uint32_t m_bAlternateHeroGridsEnabled                     = 0x0408; // bool
        constexpr uint32_t m_flStateTransitionTime                          = 0x040C; // GameTime_t
        constexpr uint32_t m_flOverride_dota_hero_selection_time            = 0x0410; // float32
        constexpr uint32_t m_flOverride_dota_pregame_time                   = 0x0414; // float32
        constexpr uint32_t m_flOverride_dota_postgame_time                  = 0x0418; // float32
        constexpr uint32_t m_flOverride_dota_strategy_time                  = 0x041C; // float32
        constexpr uint32_t m_flOverride_dota_team_showcase_duration         = 0x0420; // float32
        constexpr uint32_t m_flOverride_dota_rune_spawn_time                = 0x0424; // float32
        constexpr uint32_t m_flShowcaseTime                                 = 0x0428; // float32[15]
        constexpr uint32_t m_flNeutralInitialSpawnOffset                    = 0x0464; // float32
        constexpr uint32_t m_flOverride_dota_tree_regrow_time               = 0x0468; // float32
        constexpr uint32_t m_iGameMode                                      = 0x046C; // int32
        constexpr uint32_t m_hGameModeEntity                                = 0x0470; // CHandle< CBaseEntity >
        constexpr uint32_t m_hCustomHeroPickRulesEntity                     = 0x0474; // CHandle< CBaseEntity >
        constexpr uint32_t m_flHeroPickStateTransitionTime                  = 0x0478; // GameTime_t
        constexpr uint32_t m_iPlayerIDsInControl                            = 0x0480; // uint64
        constexpr uint32_t m_bSameHeroSelectionEnabled                      = 0x0488; // bool
        constexpr uint32_t m_bUseCustomHeroXPValue                          = 0x0489; // bool
        constexpr uint32_t m_bUseBaseGoldBountyOnHeroes                     = 0x048A; // bool
        constexpr uint32_t m_bUseUniversalShopMode                          = 0x048B; // bool
        constexpr uint32_t m_bHideKillMessageHeaders                        = 0x048C; // bool
        constexpr uint32_t m_flHeroMinimapIconScale                         = 0x0490; // float32
        constexpr uint32_t m_flCreepMinimapIconScale                        = 0x0494; // float32
        constexpr uint32_t m_bCreepSpawningEnabled                          = 0x0498; // bool
        constexpr uint32_t m_flRuneMinimapIconScale                         = 0x049C; // float32
        constexpr uint32_t m_CustomVictoryMessage                           = 0x04A0; // char[256]
        constexpr uint32_t m_flCustomGameEndDelay                           = 0x05A0; // float32
        constexpr uint32_t m_flCustomGameSetupAutoLaunchDelay               = 0x05A4; // float32
        constexpr uint32_t m_flCustomGameSetupTimeout                       = 0x05A8; // float32
        constexpr uint32_t m_flCustomVictoryMessageDuration                 = 0x05AC; // float32
        constexpr uint32_t m_flHeroSelectPenaltyTime                        = 0x05B0; // float32
        constexpr uint32_t m_bCustomGameSetupAutoLaunchEnabled              = 0x05B4; // bool
        constexpr uint32_t m_bCustomGameTeamSelectionLocked                 = 0x05B5; // bool
        constexpr uint32_t m_bCustomGameEnablePickRules                     = 0x05B6; // bool
        constexpr uint32_t m_bCustomGameAllowHeroPickMusic                  = 0x05B7; // bool
        constexpr uint32_t m_bCustomGameAllowMusicAtGameStart               = 0x05B8; // bool
        constexpr uint32_t m_bCustomGameAllowBattleMusic                    = 0x05B9; // bool
        constexpr uint32_t m_bCustomGameDisableIK                           = 0x05BA; // bool
        constexpr uint32_t m_bCustomGameAllowSecondaryAbilitiesOnOtherUnits = 0x05BB; // bool
        constexpr uint32_t m_iCMModePickBanOrder                            = 0x05BC; // int32
        constexpr uint32_t m_iCDModePickBanOrder                            = 0x05C0; // int32
        constexpr uint32_t m_nGGTeam                                        = 0x05C4; // int32
        constexpr uint32_t m_flGGEndsAtTime                                 = 0x05C8; // GameTime_t
        constexpr uint32_t m_bGGCalled                                      = 0x05CC; // bool
        constexpr uint32_t m_bWhiteListEnabled                              = 0x05CD; // bool
        constexpr uint32_t m_bItemWhiteList                                 = 0x05D0; // uint64[4]
        constexpr uint32_t m_nLastHitUIMode                                 = 0x05F0; // int32
        constexpr uint32_t m_bHUDTimerTutorialMode                          = 0x05F4; // bool
        constexpr uint32_t m_HeroPickMiscTimer                              = 0x05F8; // CountdownTimer
        constexpr uint32_t m_ExtraTimeTimer                                 = 0x0610; // CountdownTimer
        constexpr uint32_t m_fExtraTimeRemaining                            = 0x0628; // float32[2]
        constexpr uint32_t m_bHeroRespawnEnabled                            = 0x0630; // bool
        constexpr uint32_t m_bIsRandomingEnabled                            = 0x0631; // bool
        constexpr uint32_t m_HeroPickPhaseBitfield                          = 0x0638; // CUtlVector< int32 >
        constexpr uint32_t m_bHasSwapped                                    = 0x0650; // bool[64]
        constexpr uint32_t m_iCaptainPlayerIDs                              = 0x0690; // PlayerID_t[2]
        constexpr uint32_t m_BannedHeroes                                   = 0x0698; // HeroID_t[24]
        constexpr uint32_t m_SelectedHeroes                                 = 0x06F8; // HeroID_t[24]
        constexpr uint32_t m_iActiveTeam                                    = 0x0758; // int32
        constexpr uint32_t m_iStartingTeam                                  = 0x075C; // int32
        constexpr uint32_t m_iPenaltyLevelRadiant                           = 0x0760; // int32
        constexpr uint32_t m_iPenaltyLevelDire                              = 0x0764; // int32
        constexpr uint32_t m_bIsLoadingScenario                             = 0x0768; // bool
        constexpr uint32_t m_vecBanNominatedHeroes                          = 0x0770; // CUtlVector< HeroID_t >
        constexpr uint32_t m_vecNewBannedHeroes                             = 0x0788; // CNetworkUtlVectorBase< HeroID_t >
        constexpr uint32_t m_vecWhitelistedHeroes                           = 0x07A0; // CNetworkUtlVectorBase< HeroID_t >
        constexpr uint32_t m_vecBlacklistedHeroes                           = 0x07B8; // CNetworkUtlVectorBase< HeroID_t >
        constexpr uint32_t m_bHideBlacklistedHeroes                         = 0x07D0; // bool
        constexpr uint32_t m_nSeriesType                                    = 0x07D4; // int32
        constexpr uint32_t m_nRadiantSeriesWins                             = 0x07D8; // int32
        constexpr uint32_t m_nDireSeriesWins                                = 0x07DC; // int32
        constexpr uint32_t m_vecAvailableHerosPerPlayerID                   = 0x07E0; // CUtlVectorEmbeddedNetworkVar< CHeroesPerPlayer >
        constexpr uint32_t m_vecLockedHerosByPlayerID                       = 0x0868; // CUtlVectorEmbeddedNetworkVar< CHeroesPerPlayer >
        constexpr uint32_t m_vecDisabledRandomHerosByPlayerID               = 0x08F0; // CUtlVectorEmbeddedNetworkVar< CHeroesPerPlayer >
        constexpr uint32_t m_CustomGameForceSelectHero                      = 0x0978; // HeroID_t[24]
        constexpr uint32_t m_flGoldTime                                     = 0x09D8; // float32
        constexpr uint32_t m_flXPTime                                       = 0x09DC; // float32
        constexpr uint32_t m_flCreepSpawntime                               = 0x09E0; // GameTime_t
        constexpr uint32_t m_flAnnounceStartTime                            = 0x09E4; // float32
        constexpr uint32_t m_iGoodTomeCount                                 = 0x09E8; // int32
        constexpr uint32_t m_iBadTomeCount                                  = 0x09EC; // int32
        constexpr uint32_t m_flPreGameStartTime                             = 0x09F0; // GameTime_t
        constexpr uint32_t m_flGameStartTime                                = 0x09F4; // GameTime_t
        constexpr uint32_t m_flGameEndTime                                  = 0x09F8; // GameTime_t
        constexpr uint32_t m_flGameLoadTime                                 = 0x09FC; // float32
        constexpr uint32_t m_iCustomGameScore                               = 0x0A00; // int32[2]
        constexpr uint32_t m_nCustomGameDifficulty                          = 0x0A08; // int32
        constexpr uint32_t m_bEnemyModifiersEnabled                         = 0x0A0C; // bool
        constexpr uint32_t m_iWaves                                         = 0x0A10; // int32
        constexpr uint32_t m_iCreepUpgradeState                             = 0x0A14; // int32
        constexpr uint32_t m_fGoodGlyphCooldown                             = 0x0A18; // GameTime_t
        constexpr uint32_t m_fBadGlyphCooldown                              = 0x0A1C; // GameTime_t
        constexpr uint32_t m_flGlyphCooldowns                               = 0x0A20; // GameTime_t[15]
        constexpr uint32_t m_fGoodRadarCooldown                             = 0x0A5C; // GameTime_t
        constexpr uint32_t m_fBadRadarCooldown                              = 0x0A60; // GameTime_t
        constexpr uint32_t m_flRadarCooldowns                               = 0x0A64; // GameTime_t[15]
        constexpr uint32_t m_iGoodRadarCharges                              = 0x0AA0; // int32
        constexpr uint32_t m_iBadRadarCharges                               = 0x0AA4; // int32
        constexpr uint32_t m_iRadarCharges                                  = 0x0AA8; // int32[15]
        constexpr uint32_t m_flOutpostTimes                                 = 0x0AE4; // float32[24]
        constexpr uint32_t m_bIsNightstalkerNight                           = 0x0B44; // bool
        constexpr uint32_t m_bIsTemporaryNight                              = 0x0B45; // bool
        constexpr uint32_t m_bIsTemporaryDay                                = 0x0B46; // bool
        constexpr uint32_t m_nRiverType                                     = 0x0B48; // int32
        constexpr uint32_t m_nTeamFeaturedPlayerID                          = 0x0B4C; // PlayerID_t[15]
        constexpr uint32_t m_nTeamVersusScreen                              = 0x0B88; // item_definition_index_t[15]
        constexpr uint32_t m_flGoldRedistributeTime                         = 0x0BC4; // float32
        constexpr uint32_t m_nGoldToRedistribute                            = 0x0BC8; // int32[2]
        constexpr uint32_t m_flNextPreGameThink                             = 0x0BD0; // GameTime_t
        constexpr uint32_t m_flNextAllDraftGoldThink                        = 0x0BD4; // GameTime_t
        constexpr uint32_t m_flTimeEnteredState                             = 0x0BD8; // float64
        constexpr uint32_t m_unRiverAccountID                               = 0x0BE0; // uint32
        constexpr uint32_t m_ulRiverItemID                                  = 0x0BE8; // itemid_t
        constexpr uint32_t m_vecItemStockInfo                               = 0x0C30; // CUtlVectorEmbeddedNetworkVar< CDOTA_ItemStockInfo >
        constexpr uint32_t m_AssassinMiniGameNetData                        = 0x0CB8; // DOTA_AssassinMinigameNetworkState
        constexpr uint32_t m_nGameWinner                                    = 0x0CC8; // int32
        constexpr uint32_t m_unMatchID64                                    = 0x0CD0; // MatchID_t
        constexpr uint32_t m_bMatchSignoutComplete                          = 0x0CD8; // bool
        constexpr uint32_t m_hSideShop1                                     = 0x0CDC; // CHandle< CBaseEntity >
        constexpr uint32_t m_hSideShop2                                     = 0x0CE0; // CHandle< CBaseEntity >
        constexpr uint32_t m_hSecretShop1                                   = 0x0CE4; // CHandle< CBaseEntity >
        constexpr uint32_t m_hSecretShop2                                   = 0x0CE8; // CHandle< CBaseEntity >
        constexpr uint32_t m_hTeamFountains                                 = 0x0CEC; // CHandle< CBaseEntity >[15]
        constexpr uint32_t m_hTeamForts                                     = 0x0D28; // CHandle< CBaseEntity >[15]
        constexpr uint32_t m_hTeamShops                                     = 0x0D64; // CHandle< CBaseEntity >[15]
        constexpr uint32_t m_hWatchers                                      = 0x0DA0; // CNetworkUtlVectorBase< CHandle< CBaseEntity > >
        constexpr uint32_t m_hWisdomShrines                                 = 0x0DB8; // CHandle< CBaseEntity >[15]
        constexpr uint32_t m_hLotusPools                                    = 0x0DF4; // CHandle< CBaseEntity >[15]
        constexpr uint32_t m_hAnnouncerGood                                 = 0x0E30; // CHandle< CBaseEntity >
        constexpr uint32_t m_hAnnouncerBad                                  = 0x0E34; // CHandle< CBaseEntity >
        constexpr uint32_t m_hAnnouncerSpectator                            = 0x0E38; // CHandle< CBaseEntity >
        constexpr uint32_t m_hAnnouncerGood_KillingSpree                    = 0x0E3C; // CHandle< CBaseEntity >
        constexpr uint32_t m_hAnnouncerBad_KillingSpree                     = 0x0E40; // CHandle< CBaseEntity >
        constexpr uint32_t m_hAnnouncerSpectator_KillingSpree               = 0x0E44; // CHandle< CBaseEntity >
        constexpr uint32_t m_arrTier1TowerDestroyed                         = 0x0E48; // bool[15]
        constexpr uint32_t m_arrTier2TowerDestroyed                         = 0x0E57; // bool[15]
        constexpr uint32_t m_arrTier3TowerDestroyed                         = 0x0E66; // bool[15]
        constexpr uint32_t m_arrMeleeBarracksDestroyed                      = 0x0E75; // bool[15]
        constexpr uint32_t m_bTier1TowerDestroyed                           = 0x0E84; // bool
        constexpr uint32_t m_bTier2TowerDestroyed                           = 0x0E85; // bool
        constexpr uint32_t m_bTier3TowerDestroyed                           = 0x0E86; // bool
        constexpr uint32_t m_bMeleeBarracksDestroyed                        = 0x0E87; // bool
        constexpr uint32_t m_fTimeOfDay                                     = 0x0E88; // float32
        constexpr uint32_t m_iNetTimeOfDay                                  = 0x0E8C; // int32
        constexpr uint32_t m_flDaytimeStart                                 = 0x0E90; // float32
        constexpr uint32_t m_flNighttimeStart                               = 0x0E94; // float32
        constexpr uint32_t m_nLoadedPlayers                                 = 0x0E98; // int32
        constexpr uint32_t m_nExpectedPlayers                               = 0x0E9C; // int32
        constexpr uint32_t m_iMinimapDebugGridState                         = 0x0EA8; // int32
        constexpr uint32_t m_iFoWFrameNumber                                = 0x0F28; // int32
        constexpr uint32_t m_vWeatherWindDirection                          = 0x0F2C; // Vector
        constexpr uint32_t m_tormentorSpawnPhase                            = 0x0F38; // CTormentorSpawnPhase
        constexpr uint32_t m_pKVPostGameTable                               = 0x0F50; // KeyValues*
        constexpr uint32_t m_pKVEventMatchMetadata                          = 0x0F58; // KeyValues*
        constexpr uint32_t m_pKVEventSignout                                = 0x0F60; // KeyValues*
        constexpr uint32_t m_vecRequiredPlaytestHeroesStorage               = 0x0FB0; // HeroID_t[24]
        constexpr uint32_t m_vecRecommendedPlaytestHeroesStorage            = 0x1010; // HeroID_t[24]
        constexpr uint32_t m_bAllRequiredPlaytestHeroesPicked               = 0x1070; // bool
        constexpr uint32_t m_nLastPlaytestPickPhase                         = 0x1074; // int32
        constexpr uint32_t m_nCustomGameFowTeamCount                        = 0x1078; // int32
        constexpr uint32_t m_bUseAlternateABRules                           = 0x107C; // bool
        constexpr uint32_t m_bLobbyIsAssociatedWithGame                     = 0x107D; // bool
        constexpr uint32_t m_BotDebugTimer                                  = 0x1080; // CountdownTimer
        constexpr uint32_t m_BotDebugPushLane                               = 0x1098; // uint8[18]
        constexpr uint32_t m_BotDebugDefendLane                             = 0x10AA; // uint8[18]
        constexpr uint32_t m_BotDebugFarmLane                               = 0x10BC; // uint8[6]
        constexpr uint32_t m_BotDebugRoam                                   = 0x10C2; // uint8[8]
        constexpr uint32_t m_hBotDebugRoamTarget                            = 0x10CC; // CHandle< CBaseEntity >[2]
        constexpr uint32_t m_BotDebugRoshan                                 = 0x10D4; // uint8[2]
        constexpr uint32_t m_nRoshanRespawnPhase                            = 0x10D8; // ERoshanSpawnPhase
        constexpr uint32_t m_flRoshanRespawnPhaseEndTime                    = 0x10DC; // GameTime_t
        constexpr uint32_t m_AbilityDraftAbilities                          = 0x10E0; // CUtlVectorEmbeddedNetworkVar< CDOTA_AbilityDraftAbilityState >
        constexpr uint32_t m_AbilityDraftHeroes                             = 0x1168; // CUtlVectorEmbeddedNetworkVar< CDOTA_AbilityDraftHeroState >
        constexpr uint32_t m_bAbilityDraftCurrentPlayerHasPicked            = 0x11F0; // bool
        constexpr uint32_t m_nAbilityDraftPlayerTracker                     = 0x11F4; // int32
        constexpr uint32_t m_nAbilityDraftRoundNumber                       = 0x11F8; // int32
        constexpr uint32_t m_nAbilityDraftAdvanceSteps                      = 0x11FC; // int32
        constexpr uint32_t m_nAbilityDraftPhase                             = 0x1200; // int32
        constexpr uint32_t m_bIsPlayerDraft                                 = 0x1204; // bool
        constexpr uint32_t m_ePlayerDraftState                              = 0x1208; // DOTA_PlayerDraftState
        constexpr uint32_t m_vecPlayerDraftPickOrder                        = 0x1210; // CNetworkUtlVectorBase< uint8 >
        constexpr uint32_t m_nPlayerDraftPick                               = 0x1228; // int32
        constexpr uint32_t m_nPlayerDraftActiveTeam                         = 0x122C; // int32
        constexpr uint32_t m_flPlayerDraftTimeBank                          = 0x1230; // float32[2]
        constexpr uint32_t m_vecARDMHeroes                                  = 0x1238; // CUtlVector< KeyValues* >[2]
        constexpr uint32_t m_nARDMHeroesPrecached                           = 0x1268; // int32
        constexpr uint32_t m_fLastARDMPrecache                              = 0x126C; // float32
        constexpr uint32_t m_nAllDraftPhase                                 = 0x1270; // int32
        constexpr uint32_t m_bAllDraftRadiantFirst                          = 0x1274; // bool
        constexpr uint32_t m_bAllowOverrideVPK                              = 0x1275; // bool
        constexpr uint32_t m_nARDMHeroesRemaining                           = 0x1278; // int32[2]
        constexpr uint32_t m_hGlobalPetList                                 = 0x1280; // CUtlVector< CHandle< CDOTA_BaseNPC_Pet > >
        constexpr uint32_t m_nRadiantRoshanKills                            = 0x12E8; // int32
        constexpr uint32_t m_nDireRoshanKills                               = 0x12EC; // int32
        constexpr uint32_t m_nRoshanKillsDay                                = 0x12F0; // int32
        constexpr uint32_t m_nRoshanKillsNight                              = 0x12F4; // int32
        constexpr uint32_t m_nTormentorKills                                = 0x12F8; // int32
        constexpr uint32_t m_nOutpostCaptures                               = 0x12FC; // int32
        constexpr uint32_t m_nDistanceCalculations                          = 0x130C; // int32
        constexpr uint32_t m_bLaneVictoryPredicted                          = 0x1310; // bool
        constexpr uint32_t m_mapSuccessfulSmokes                            = 0x1318; // CUtlOrderedMap< PlayerID_t, int32 >
        constexpr uint32_t m_bExperimentalGameplay                          = 0x1360; // bool
        constexpr uint32_t m_vecHeroPickRecord                              = 0x1380; // CUtlVector< HeroPickRecord_t >
        constexpr uint32_t m_vecHeroDeathRecord                             = 0x13C0; // CUtlVector< HeroDeathRecord_t >
        constexpr uint32_t m_BadResultPositionTriggers                      = 0x13F0; // CUtlVector< CHandle< CBaseEntity > >
        constexpr uint32_t m_RoshanPositionTriggers                         = 0x1408; // CUtlVector< CHandle< CBaseEntity > >
        constexpr uint32_t m_vecAllDraftHeroPickRecord                      = 0x1420; // CUtlVector< HeroPickRecord_t >
        constexpr uint32_t m_vecAbilityDraftOrder                           = 0x1438; // CUtlOrderedMap< PlayerID_t, CUtlVector< AbilityID_t > >
        constexpr uint32_t m_nAllDraftHeroPickCollisionsThisPhase           = 0x1478; // int32
        constexpr uint32_t m_hRuneSpawners                                  = 0x1480; // CUtlVector< CHandle< CBaseEntity > >
        constexpr uint32_t m_hBountyRuneSpawners                            = 0x1498; // CUtlVector< CHandle< CBaseEntity > >
        constexpr uint32_t m_hXPRuneSpawners                                = 0x14B0; // CUtlVector< CHandle< CBaseEntity > >
        constexpr uint32_t m_hNeutralSpawners                               = 0x14C8; // CUtlVector< CHandle< CBaseEntity > >[2]
        constexpr uint32_t m_iPreviousRune1                                 = 0x14F8; // int32
        constexpr uint32_t m_iPreviousRune2                                 = 0x14FC; // int32
        constexpr uint32_t m_vecAvailableRunes                              = 0x1500; // CUtlVector< int32 >
        constexpr uint32_t m_fNextPowerupRuneSpawnTime                      = 0x1518; // float32
        constexpr uint32_t m_fNextBountyRuneSpawnTime                       = 0x151C; // float32
        constexpr uint32_t m_fNextBountyRunePrepTime                        = 0x1520; // float32
        constexpr uint32_t m_fNextXPRuneSpawnTime                           = 0x1524; // float32
        constexpr uint32_t m_aNeutralChoicesLoaded                          = 0x1528; // bool[5]
        constexpr uint32_t m_bFirstPowerupRune                              = 0x152D; // bool
        constexpr uint32_t m_bFirstBountyRune                               = 0x152E; // bool
        constexpr uint32_t m_bFilterMoreGold                                = 0x152F; // bool
        constexpr uint32_t m_bAllowOutpostXP                                = 0x1530; // bool
        constexpr uint32_t m_hRoshanSpawner                                 = 0x1534; // CHandle< CBaseEntity >
        constexpr uint32_t m_iPreviousSpectators                            = 0x1538; // int32
        constexpr uint32_t m_nMaxSpectators                                 = 0x153C; // uint32
        constexpr uint32_t m_hDroppedItems                                  = 0x1540; // CUtlVector< CHandle< CBaseEntity > >
        constexpr uint32_t m_hWards                                         = 0x1558; // CUtlVector< CHandle< CBaseEntity > >
        constexpr uint32_t m_hGameEvents                                    = 0x1570; // CHandle< CBaseEntity >
        constexpr uint32_t m_Towers                                         = 0x1590; // CUtlVector< CHandle< CBaseEntity > >
        constexpr uint32_t m_TeamTowers                                     = 0x15A8; // CUtlVector< CHandle< CDOTA_BaseNPC_Tower > >[10]
        constexpr uint32_t m_Outposts                                       = 0x1698; // CUtlVector< CHandle< CBaseEntity > >
        constexpr uint32_t m_TeamTowerPositions                             = 0x16B0; // CUtlVector< Vector >[10]
        constexpr uint32_t m_TeamTowerLevels                                = 0x17A0; // CUtlVector< int32 >[10]
        constexpr uint32_t m_TeamTowerLanes                                 = 0x1890; // CUtlVector< int32 >[10]
        constexpr uint32_t m_TeamBarracks                                   = 0x1980; // CUtlVector< CHandle< CDOTA_BaseNPC_Building > >[10]
        constexpr uint32_t m_TeamShrines                                    = 0x1A70; // CUtlVector< CHandle< CDOTA_BaseNPC_Building > >[10]
        constexpr uint32_t m_TempDayTimer                                   = 0x1B60; // CountdownTimer
        constexpr uint32_t m_TempNightTimer                                 = 0x1B78; // CountdownTimer
        constexpr uint32_t m_NightstalkerNightTimer                         = 0x1B90; // CountdownTimer
        constexpr uint32_t m_TempRiverTimer                                 = 0x1BA8; // CountdownTimer
        constexpr uint32_t m_bUseLenientAFK                                 = 0x1BC0; // bool[2]
        constexpr uint32_t m_bFirstBlood                                    = 0x1BC2; // bool
        constexpr uint32_t m_nFirstBloodTime                                = 0x1BC4; // int32
        constexpr uint32_t m_CheckIdleTimer                                 = 0x1BC8; // CountdownTimer
        constexpr uint32_t m_nAnnounceHeroPickRadiantPlayerID               = 0x1BE0; // PlayerID_t
        constexpr uint32_t m_nAnnounceHeroPickDirePlayerID                  = 0x1BE4; // PlayerID_t
        constexpr uint32_t m_pszLastUsedAbility                             = 0x1BE8; // CUtlString[64]
        constexpr uint32_t m_reconnectinfos                                 = 0x1DE8; // CUtlVector< CDOTA_ReconnectInfo >
        constexpr uint32_t m_hEnemyCreepsInBase                             = 0x1E00; // CUtlVector< CHandle< CBaseEntity > >[10]
        constexpr uint32_t m_bTeamHasAbandonedPlayer                        = 0x1EF0; // bool[10]
        constexpr uint32_t m_bLobbyHasLeaverDetected                        = 0x1EFA; // bool
        constexpr uint32_t m_bGameIsForcedSafeToLeave                       = 0x1EFB; // bool
        constexpr uint32_t m_bLobbyHasDicardMatchResults                    = 0x1EFC; // bool
        constexpr uint32_t m_iGameEndReason                                 = 0x1F00; // int32
        constexpr uint32_t m_bNotifiedPlayerLeaverStatus                    = 0x1F04; // bool[64]
        constexpr uint32_t m_bUploadedReplay                                = 0x1F44; // bool
        constexpr uint32_t m_flLobbyWaitTime                                = 0x1F48; // float32
        constexpr uint32_t m_bGameWasLoaded                                 = 0x1F4C; // bool
        constexpr uint32_t m_nLoadPauseFrameCount                           = 0x1F50; // int32
        constexpr uint32_t m_flDemoModeStartTime                            = 0x1F58; // float64
        constexpr uint32_t m_flStateFallbackTransitionTime                  = 0x1F68; // float64
        constexpr uint32_t m_timerFinishReplay                              = 0x1F70; // EngineCountdownTimer
        constexpr uint32_t m_vecChatLog                                     = 0x1F88; // CUtlVector< GameChatLogEntry_t >
        constexpr uint32_t m_bFatalErrorAbortGame                           = 0x45D0; // bool
        constexpr uint32_t m_bFillEmptySlotsWithBots                        = 0x45D1; // bool
        constexpr uint32_t m_dotaMapSpawnGroup                              = 0x45D4; // uint32
        constexpr uint32_t m_lobbyType                                      = 0x4600; // uint32
        constexpr uint32_t m_lobbyLeagueID                                  = 0x4604; // LeagueID_t
        constexpr uint32_t m_lobbyGameName                                  = 0x4608; // char[256]
        constexpr uint32_t m_vecHeroStatueLiked                             = 0x4708; // CUtlVectorEmbeddedNetworkVar< CHeroStatueLiked >
        constexpr uint32_t m_CustomGameTeamMaxPlayers                       = 0x4790; // int32[15]
        constexpr uint32_t m_iMutations                                     = 0x4810; // int32[5]
        constexpr uint32_t m_vecIngameEvents                                = 0x4828; // CNetworkUtlVectorBase< CHandle< CIngameEvent_Base > >
        constexpr uint32_t m_nPrimaryIngameEventIndex                       = 0x4840; // int8
        constexpr uint32_t m_nOfrendaPledges                                = 0x4844; // uint32
        constexpr uint32_t m_nRadiantOfrendas                               = 0x4848; // uint32
        constexpr uint32_t m_nDireOfrendas                                  = 0x484C; // uint32
        constexpr uint32_t m_bOfrendaEnabled                                = 0x4850; // bool
        constexpr uint32_t m_vecMuertaPartingShotSouls                      = 0x4858; // CUtlVector< sMuertaPartingShotSoulDef >
        constexpr uint32_t m_NeutralSpawnBoxes                              = 0x4888; // CNetworkUtlVectorBase< NeutralSpawnBoxes_t >
        constexpr uint32_t m_RegionTriggerBoxes                             = 0x48E8; // CNetworkUtlVectorBase< RegionTriggerBoxes_t >
        constexpr uint32_t m_flLastItemSuggestionRequestTime                = 0x4948; // float64[15]
        constexpr uint32_t m_flLastPerfSampleTime                           = 0x5978; // float64
        constexpr uint32_t m_nMultipleTickFrameCount                        = 0x9850; // int32
    }

    // size 0x7FF9
    namespace CDOTAGamerulesProxy {
        constexpr uint32_t m_pGameRules                                     = 0x04E8; // CDOTAGameRules*
    }

    // size 0x7FF9
    namespace CDOTATeam {
        constexpr uint32_t m_iHeroKills                                     = 0x05B0; // int32
        constexpr uint32_t m_iTowerKills                                    = 0x05B4; // int32
        constexpr uint32_t m_iBarracksKills                                 = 0x05B8; // int32
        constexpr uint32_t m_unTournamentTeamID                             = 0x05BC; // uint32
        constexpr uint32_t m_ulTeamLogo                                     = 0x05C0; // uint64
        constexpr uint32_t m_ulTeamBaseLogo                                 = 0x05C8; // uint64
        constexpr uint32_t m_ulTeamBannerLogo                               = 0x05D0; // uint64
        constexpr uint32_t m_bTeamComplete                                  = 0x05D8; // bool
        constexpr uint32_t m_bTeamIsHomeTeam                                = 0x05D9; // bool
        constexpr uint32_t m_bTeamCanSeeExactRoshanTimer                    = 0x05DA; // bool
        constexpr uint32_t m_bTeamCanSeeNextPowerRune                       = 0x05DB; // bool
        constexpr uint32_t m_nTeamCanSeeNextPowerRuneRefs                   = 0x05DC; // int32
        constexpr uint32_t m_CustomHealthbarColor                           = 0x05E0; // Color
        constexpr uint32_t m_szTag                                          = 0x05E4; // char[33]
        constexpr uint32_t m_event_lobby_updated                            = 0x0608; // int32
        constexpr uint32_t m_nKillStreak                                    = 0x060C; // int32
        constexpr uint32_t m_iRecentKillCount                               = 0x0610; // int32
        constexpr uint32_t m_RecentHeroKillTimer                            = 0x0618; // CountdownTimer
    }

    // size 0x7FF9
    namespace CDOTA_Unit_Courier {
        constexpr uint32_t m_bUnitRespawned                                 = 0x18C8; // bool
        constexpr uint32_t m_bPreUpdateFlyingCourier                        = 0x18C9; // bool
        constexpr uint32_t m_nSoleControllingPlayer                         = 0x18CC; // PlayerID_t
        constexpr uint32_t m_bFlyingCourier                                 = 0x18D0; // bool
        constexpr uint32_t m_flRespawnTime                                  = 0x18D4; // GameTime_t
        constexpr uint32_t m_nCourierState                                  = 0x18D8; // CourierState_t
        constexpr uint32_t m_hCourierStateEntity                            = 0x18DC; // CHandle< CBaseEntity >
        constexpr uint32_t m_strCourierModel                                = 0x18E0; // CUtlString
        constexpr uint32_t m_strFlyingCourierModel                          = 0x18E8; // CUtlString
        constexpr uint32_t m_vSpawnLocation                                 = 0x18F0; // Vector
        constexpr uint32_t m_flLastLeavingFountainToastTime                 = 0x18FC; // GameTime_t
    }

    // size 0x7FF9
    namespace CDOTA_Unit_Roshan {
        constexpr uint32_t m_iKillerTeam                                    = 0x18C8; // int32
        constexpr uint32_t m_iLastHealthPercent                             = 0x18CC; // int32
        constexpr uint32_t m_nFXIndex                                       = 0x18D0; // ParticleIndex_t
        constexpr uint32_t m_hRadiantRoshanPit                              = 0x18D4; // CHandle< CBaseEntity >
        constexpr uint32_t m_hDireRoshanPit                                 = 0x18D8; // CHandle< CBaseEntity >
        constexpr uint32_t m_hRiverMidpoint                                 = 0x18DC; // CHandle< CBaseEntity >
        constexpr uint32_t m_hAttackingHeroes                               = 0x18E0; // CUtlVector< CHandle< CBaseEntity > >
        constexpr uint32_t m_bGoldenRoshan                                  = 0x18F8; // bool
    }

}
