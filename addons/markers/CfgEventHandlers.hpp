class Extended_DisplayLoad_EventHandlers {
    class RscDiary {
        ADDON = QUOTE([ARR_2(_this select 0,MAP_IDC)] call FUNC(addMarkersToDisplay););
    };
#ifdef DEBUG_MODE_FULL
    class RscCustomInfoMiniMap {
        ADDON = QUOTE(diag_log text 'Adding draw EH to RscCustomInfoMiniMap'; ((_this select 0) displayCtrl GPS_IDC) ctrlAddEventHandler [ARR_2('Draw',{_this call FUNC(drawMarkers)})];);
    };
    class RscCustomInfoAirborneMiniMap {
        ADDON = QUOTE(diag_log text 'Adding draw EH to RscCustomInfoAirborneMiniMap'; ((_this select 0) displayCtrl GPS_IDC) ctrlAddEventHandler [ARR_2('Draw',{_this call FUNC(drawMarkers)})];);
    };
#else
    class RscCustomInfoMiniMap {
        ADDON = QUOTE(((_this select 0) displayCtrl GPS_IDC) ctrlAddEventHandler [ARR_2('Draw',{_this call FUNC(drawMarkers)})];);
    };
    class RscCustomInfoAirborneMiniMap {
        ADDON = QUOTE(((_this select 0) displayCtrl GPS_IDC) ctrlAddEventHandler [ARR_2('Draw',{_this call FUNC(drawMarkers)})];);
    };
#endif
};

class Extended_PreStart_EventHandlers {
    class ADDON {
        init = QUOTE(call COMPILE_SCRIPT(XEH_preStart));
    };
};

class Extended_PreInit_EventHandlers {
    class ADDON {
        init = QUOTE(call COMPILE_SCRIPT(XEH_preInit));
    };
};

class Extended_PostInit_EventHandlers {
    class ADDON {
        init = QUOTE(call COMPILE_SCRIPT(XEH_postInit));
    };
};
