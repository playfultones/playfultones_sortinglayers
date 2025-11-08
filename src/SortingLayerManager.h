#pragma once

namespace PlayfulTones
{
    /**
     * Manages automatic z-order sorting of child components based on assigned layer values.
     *
     * This class wraps a JUCE Component and provides layer-based sorting functionality,
     * ensuring that components are rendered in the correct order based on their assigned
     * layer values. Lower layer values appear behind higher layer values.
     */
    class SortingLayerManager
    {
    public:
        /**
         * Constructs a SortingLayerManager for the given component.
         *
         * @param componentToWrap The component whose children will be managed by this sorting layer system.
         */
        SortingLayerManager (juce::Component& componentToWrap);
        ~SortingLayerManager() = default;

        /**
         * Predefined layer values for common UI element types.
         * These provide a standard ordering for typical interface elements.
         */
        enum Layer {
            Background = 0,
            Default = 100,
            Menu = 2000,
            Popup = 3000,
            Licensing = 4000
        };

        /**
         * Adds a child component with the specified layer and makes it visible.
         *
         * @param childComp The component to add as a child.
         * @param layer The sorting layer value (lower values appear behind higher values).
         */
        void addAndMakeVisible (juce::Component& childComp, int layer);

        /**
         * Adds a child component with the specified layer without making it visible.
         *
         * @param childComp The component to add as a child.
         * @param layer The sorting layer value (lower values appear behind higher values).
         */
        void addChildComponent (juce::Component& childComp, int layer);

        /**
         * Updates the sorting layer for an existing child component.
         *
         * @param childComp The existing child component whose layer should be updated.
         * @param layer The new sorting layer value (lower values appear behind higher values).
         */
        void setSortingLayer (juce::Component& childComp, int layer);

    private:
        juce::Component& component;
        std::unordered_map<juce::Component*, int> componentLayers;
        void updateZOrder();
    };
} // namespace PlayfulTones